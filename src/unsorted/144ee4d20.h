#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ee4d20_32 s_140001550_32
#define s_144ee4d20_34 s_14003eee0_32
#define s_144ee4d20_35 s_1400c00a0_33
#define s_144ee4d20_36 s_1400095a0_32

struct s_144ee4d20_0 {
    uint8_t _pad_0x0[134872];
    uint64_t f0x20ed8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ee4d20_0) == 134880, "");
struct s_144ee4d20_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ee4d20_33) == 16, "");

struct s_144ee4d20_0;

int32_t sub_144ee4d20(struct s_144ee4d20_0 *a1);

#ifdef __cplusplus
}
#endif
