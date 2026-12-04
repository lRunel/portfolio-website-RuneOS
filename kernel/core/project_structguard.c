/* project_structguard.c — short project summary served at ~/projects/structguard.txt */

static const char *project_structguard_text = "StructGuard — Real-Time Offline AI Data Firewall\n================================================\nSub-10ms structural PII and secret firewall + reversible session vault for MCP & LangGraph.\nStage 1: C++17 Unicode RFC 8259 scanner (~10 us, pybind11).\nStage 2: Customized DeBERTa-v3 with Open Jev JSON-path embeddings (60.95 MB INT8 ONNX, 3.55 ms p50 CPU).\nStage 3: Session-isolated 300s TTL vault + cross-tool exfiltration blocker.\nBenchmark (100 adversarial payloads): 0.9844 F1, 0.26% FPR (vs 44.01% regex, 33.85% Presidio).\n\nFull write-up: projects/structguard/index.html\nCode: https://github.com/lRunel/mcp-data-security\n";

const char *get_project_structguard_text(void) {
    return project_structguard_text;
}
