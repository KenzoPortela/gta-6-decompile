#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d98350_32 s_140001440_32
#define s_1411641e0_0 s_141163fa0_0

struct s_142d98350_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d98350_0) == 12, "");

struct s_141163fa0_0;
struct s_142d98350_0;

struct s_1411641e0_0 *sub_142d98350(struct s_142d98350_0 *a1);

#ifdef __cplusplus
}
#endif
