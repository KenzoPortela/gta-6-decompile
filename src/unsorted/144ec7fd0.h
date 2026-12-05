#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ec7fe0_0 s_14046c7f0_42
#define s_144ec8050_1 s_140004ce0_1
#define s_144e6e530_1 s_1400704c0_1

struct s_144ec8050_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[14];
    uint8_t f0x2e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ec8050_0) == 47, "");

struct s_1400704c0_1;
struct s_14046c7f0_42;
struct s_144ec8050_0;
struct s_140004ce0_1;

int32_t sub_144ec7fd0(struct s_144ec7fe0_0 *a1, struct s_144e6e530_1 *a2);
int32_t sub_144ec7fe0(struct s_144ec7fe0_0 *a1, struct s_144e6e530_1 *a2);
void sub_144ec8050(struct s_144ec8050_0 *a1, struct s_144ec8050_1 *a2);

#ifdef __cplusplus
}
#endif
