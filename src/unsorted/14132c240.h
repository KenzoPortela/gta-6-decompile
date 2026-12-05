#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14132c260_0 s_1400c6d90_0
#define s_14132c260_33 s_14000b5b0_33
#define s_14132c260_34 s_140384c90_32
#define s_14132c260_36 s_1402735c0_35
#define s_14132c260_37 s_140214c90_1
#define s_14132c260_39 s_140001440_34
#define s_14132c260_42 s_1400095e0_32
#define s_14132c260_45 s_14001a900_33
#define s_14132c260_46 s_14031c590_0
#define s_14132c260_47 s_140001440_34
#define s_14132c260_48 s_14001b020_1
#define s_14132c260_49 s_14001a900_33

struct s_14132c260_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14132c260_32) == 44, "");
struct s_14132c260_38 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[2];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14132c260_38) == 27, "");
struct s_14132c260_40 {
    uint8_t _pad_0x0[78];
    uint8_t f0x4e_8;
    uint8_t _pad_0x4f[1];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14132c260_40) == 84, "");
struct s_14132c260_43 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[96];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14132c260_43) == 184, "");
struct s_14132c260_44 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14132c260_44) == 26, "");
#define s_14132c260_35 class_146628a10
#define s_14132c260_41 class_146628a10

struct s_1400c6d90_0;

extern uint64_t g_14875e8d0;
extern uint64_t g_14875e8e0;

int8_t sub_14132c240(void);
void sub_14132c260(struct s_14132c260_0 *a1);

#ifdef __cplusplus
}
#endif
