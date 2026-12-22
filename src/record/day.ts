import { admit } from "../map/refusal.ts";

export function admitDay(day: string, where: string): string {
  const parsed = /^\d{4}-\d{2}-\d{2}$/.test(day) ? new Date(`${day}T00:00:00Z`) : new Date(Number.NaN);
  const real = !Number.isNaN(parsed.getTime()) && parsed.toISOString().startsWith(day);
  admit(real, () => `${where}: ${JSON.stringify(day)} is not a day, YYYY-MM-DD expected`);
  return day;
}
