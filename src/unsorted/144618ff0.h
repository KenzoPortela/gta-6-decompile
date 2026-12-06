#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144619040_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144619040_0) == 52, "");

struct s_144616570_0;
struct s_144619040_0;

struct s_144619040_0 *sub_144618ff0(void);
void sub_144619020(uint64_t a1, struct s_144619040_0 *a2);
void sub_144619030(uint64_t a1, struct s_144616570_0 *a2);
struct s_144619040_0 *sub_144619040(struct s_144619040_0 *a1);

#ifdef __cplusplus
}
#endif
