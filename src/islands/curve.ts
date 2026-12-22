{
  const SVG = "http://www.w3.org/2000/svg";

  const start = (figure: HTMLElement): void => {
    const drawing = figure.querySelector<SVGSVGElement>('svg[role="img"]');
    const rows = [...(figure.parentElement?.querySelectorAll<HTMLTableRowElement>("tbody tr") ?? [])].toReversed();
    const heads = [...(figure.parentElement?.querySelectorAll("thead th") ?? [])].map((head) => head.textContent);
    const spots = [...(drawing?.querySelectorAll<SVGCircleElement>(".series.raw circle") ?? [])].map((spot) => spot.cx.baseVal.value);
    if (drawing === null || spots.length === 0 || spots.length !== rows.length) return;
    const line = document.createElementNS(SVG, "path");
    line.setAttribute("class", "cursor");
    drawing.append(line);
    const readout = document.createElement("p");
    readout.className = "readout";
    figure.append(readout);

    const show = (rank: number): void => {
      const cells = [...(rows[rank]?.cells ?? [])].map((cell) => cell.textContent);
      line.setAttribute("d", `M${spots[rank]} 16V264`);
      readout.textContent = cells.map((cell, place) => (place === 0 ? cell : `${heads[place]} ${cell}`)).join(", ");
    };
    drawing.addEventListener("mousemove", (event) => {
      const place = drawing.getBoundingClientRect();
      const x = ((event.clientX - place.left) / place.width) * drawing.viewBox.baseVal.width;
      const distances = spots.map((spot) => Math.abs(spot - x));
      show(distances.indexOf(Math.min(...distances)));
    });
    show(spots.length - 1);
  };

  const figure = document.getElementById("curve");
  if (figure !== null) start(figure);
}
