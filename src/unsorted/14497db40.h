#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14497db40_1 s_140a89e00_0

struct s_14497db40_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[244];
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14497db40_0) == 304, "");

struct s_14497db40_0;
struct s_140a89e00_0;

uint64_t sub_14497db40(struct s_14497db40_0 *a1, struct s_14497db40_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
