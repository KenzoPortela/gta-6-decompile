#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144ca4f60_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ca4f60_0) == 88, "");
struct s_144ca4fb0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ca4fb0_0) == 68, "");

struct s_144ca4f60_0;
struct s_144ca4fb0_0;

extern const v256_t g_1461850c0;

struct s_144ca4fb0_0 *sub_144ca4f10(void);
void sub_144ca4f40(uint64_t a1, struct s_144ca4fb0_0 *a2);
void sub_144ca4f50(uint64_t a1, struct s_144ca4f60_0 *a2);
void sub_144ca4f60(struct s_144ca4f60_0 *a1);
struct s_144ca4fb0_0 *sub_144ca4fb0(struct s_144ca4fb0_0 *a1);

#ifdef __cplusplus
}
#endif
