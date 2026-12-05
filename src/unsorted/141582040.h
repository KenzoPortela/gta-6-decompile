#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415820b0_0 s_141582040_0

struct s_141582040_0 {
    uint8_t _pad_0x0[78];
    uint64_t f0x4e_64;
    uint8_t _pad_0x56[30];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[16];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[1];
    uint32_t f0xa9_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141582040_0) == 173, "");

struct s_141582040_0;
struct s_141582040_0;

struct s_141582040_0 *sub_141582040(struct s_141582040_0 *a1);
void sub_1415820b0(struct s_1415820b0_0 *a1);
int32_t sub_141582150(void *a1);

#ifdef __cplusplus
}
#endif
