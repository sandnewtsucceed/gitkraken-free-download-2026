#ifndef PL_ENTRY_H_F6D9C7B7
#define PL_ENTRY_H_F6D9C7B7

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "gitkraken-2026-469be7fd"
#define PL_VER "12.8.0"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
