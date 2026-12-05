#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1447548e0_0 s_1400016d0_33
#define s_1447548e0_1 s_1400016d0_33
#define s_1447548e0_32 s_14004a890_33
#define s_1447548e0_33 s_140082570_33
#define s_1447548e0_36 s_140007340_32
#define s_1447548e0_38 s_14000b0e0_35

struct s_1447548e0_34 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1679];
    uint8_t f0x763_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447548e0_34) == 1892, "");
struct s_1447548e0_35 {
    uint8_t _pad_0x0[7040];
    uint64_t f0x1b80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447548e0_35) == 7048, "");
struct s_1447548e0_37 {
    uint8_t _pad_0x0[11040];
    uint32_t f0x2b20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447548e0_37) == 11044, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint32_t g_14a94b87c;
extern uint32_t g_14a94b888;
extern uint32_t g_14a94b88c;

int32_t sub_1447548e0(struct s_1447548e0_0 *a1, struct s_1447548e0_1 *a2);

#ifdef __cplusplus
}
#endif
