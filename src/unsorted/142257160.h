#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422571a0_1 s_140788170_32

struct s_1422571c0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422571c0_0) == 60, "");

struct s_140788170_32;
struct s_1422571c0_0;

struct s_1422571c0_0 *sub_142257160(void);
void sub_142257190(uint64_t a1, struct s_1422571c0_0 *a2);
void sub_1422571a0(uint64_t a1, struct s_1422571a0_1 *a2);
struct s_1422571c0_0 *sub_1422571c0(struct s_1422571c0_0 *a1);

#ifdef __cplusplus
}
#endif
