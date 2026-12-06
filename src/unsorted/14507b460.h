#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14507b460_0 s_14005d3e0_41

struct s_14507b460_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14507b460_32) == 72, "");

struct s_14005d3e0_41;

void *sub_14507b460(struct s_14507b460_0 *a1);
uint64_t sub_14507b497(void);
int32_t sub_14507b4a0(void);

#ifdef __cplusplus
}
#endif
