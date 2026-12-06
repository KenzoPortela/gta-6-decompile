#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c29bf0_32 s_1400065c0_32
#define s_142c29bf0_33 s_1400065c0_32

struct s_142c29bf0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c29bf0_0) == 32, "");
struct s_142c29c80_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[19];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c29c80_0) == 32, "");

struct s_142c29bf0_0;
struct s_142c29c80_0;

struct s_142c29c80_0 *sub_142c29ba0(void);
void sub_142c29bd0(uint64_t a1, struct s_142c29c80_0 *a2);
void sub_142c29be0(uint64_t a1, struct s_142c29bf0_0 *a2);
void sub_142c29bf0(struct s_142c29bf0_0 *a1);
struct s_142c29c80_0 *sub_142c29c80(struct s_142c29c80_0 *a1);

#ifdef __cplusplus
}
#endif
