/* project_awsolotl.c — short project summary served at ~/projects/awsolotl.txt */

static const char *project_awsolotl_text = "AWSolotl (Lockstep Recall) — Autonomous Ops Safety Control Plane\n=================================================================\nSits between an AI agent and AWS: runs every ActionPlan through a 5-gate verification\npipeline (schema/tokens, 12 Cedar invariants + 5 signed org rules, blast-radius check,\nrisk ladder, and active watchdog), scopes temporary STS IAM tokens (900s TTL), and writes\na SHA-256 hash-chained audit ledger (DynamoDB + S3 Object Lock).\n262 passing pytest assertions + 18 Node UI tests.\n\nFull write-up: projects/awsolotl/index.html\nCode: https://github.com/lRunel/AWSolotl\n";

const char *get_project_awsolotl_text(void) {
    return project_awsolotl_text;
}
