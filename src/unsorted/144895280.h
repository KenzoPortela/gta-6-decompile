#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144895280_32 s_14003d350_40
#define s_144895280_33 s_140001440_32
#define s_144895280_34 s_14001cf20_0
#define s_144895280_36 s_1401aded0_32

struct s_144895280_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144895280_0) == 16, "");
struct s_144895280_35 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144895280_35) == 232, "");

struct s_144895280_0;

void sub_144895280(struct s_144895280_0 *a1);

#ifdef __cplusplus
}
#endif
