#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a0e6f0_1 s_1400016d0_33
#define s_144a0e6f0_32 s_140ee4420_35
#define s_144a0e6f0_33 s_1400778c0_32
#define s_144a0e6f0_35 s_14000bb80_34
#define s_144a0e6f0_36 s_140001830_35
#define s_144a0e6f0_37 s_14004a9e0_33
#define s_144a0e6f0_38 s_140001440_32
#define s_144a0e6f0_40 s_140001440_32
#define s_144a0e6f0_41 s_140003c30_33
#define s_144a0f280_1 s_1449b6330_1
#define s_144a0f280_32 s_14000a5e0_32
#define s_144a0f510_32 s_140001550_32
#define s_144a0f510_33 s_140003a10_33
#define s_144a0f510_34 s_140315c00_34

struct s_144a0e6f0_2 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[8];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t f0x14_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[13];
            uint64_t f0xd_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a0e6f0_2) == 21, "");
struct s_144a0e6f0_34 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[256];
    uint32_t f0x1d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a0e6f0_34) == 472, "");
struct s_144a0e6f0_39 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[136];
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a0e6f0_39) == 248, "");
#define s_144a0e600_0 class_1463ca1c0
#define s_144a0e560_32 class_146628a10
#define s_144a0e600_32 class_146628a10
#define s_144a0e6f0_0 class_1466b3080
#define s_144a0f280_0 class_1466b3080
#define s_144a0f510_0 class_1466b3080

struct class_1466b3080;
struct class_1466c1a00;
struct s_1400016d0_33;
struct s_144a0e6f0_2;
struct s_1449b6330_1;

extern const uint8_t g_1466b3080[];
extern const uint8_t g_146770201[];
extern uint32_t g_14a01e268;
extern uint32_t g_14a01e26c;
extern uint32_t g_14a01e270;
extern uint32_t g_14a01e274;
extern uint32_t g_14a01e278;
extern uint32_t g_14a01e27c;
extern uint32_t g_14a01e280;
extern uint32_t g_14a01e284;
extern uint32_t g_14a01e288;
extern uint32_t g_14a01e28c;
extern uint32_t g_14a01e290;
extern uint32_t g_14a01e294;
extern uint32_t g_14a01e2a0;
extern uint32_t g_14a01e2a4;

void sub_144a0e600(struct class_1466b3080 *a1);
int8_t sub_144a0e6c0(struct class_1466c1a00 *a1, uint32_t a2);
void sub_144a0e6f0(struct class_1466b3080 *a1, struct s_144a0e6f0_1 *a2, struct s_144a0e6f0_2 *a3);
void sub_144a0f280(struct class_1466b3080 *a1, struct s_144a0f280_1 *a2);
void sub_144a0f510(struct class_1466b3080 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
