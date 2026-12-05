#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d3c3a0_38 s_1401a2d00_0
#define s_143d3c3a0_39 s_140c26840_1
#define s_143d3c3a0_37 s_14147b960_0
#define s_143d3c3a0_32 s_140001550_32
#define s_143d3c3a0_33 s_14012ac20_32
#define s_143d3c3a0_34 s_1405dc200_32
#define s_143d3c3a0_35 s_140183fc0_32
#define s_143d3c3a0_36 s_140502f70_0
#define s_143d3c3a0_40 s_140003ab0_36
#define s_143d3c3a0_41 s_14096d100_52
#define s_143d3c3a0_43 s_140004550_0
#define s_143d3c3a0_44 s_140003ab0_36
#define s_143d3c3a0_46 s_1400e7bc0_33
#define s_143d3c3a0_48 s_140001550_33
#define s_143d3c3a0_49 s_141fe9870_0
#define s_143d3c3a0_50 s_140001550_33

struct s_143d3c3a0_42 {
    uint8_t _pad_0x0[708];
    uint32_t f0x2c4_32;
    uint64_t f0x2c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d3c3a0_42) == 720, "");
struct s_143d3c3a0_45 {
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[16];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d3c3a0_45) == 216, "");
struct s_143d3c3a0_47 {
    uint8_t _pad_0x0[4488];
    uint64_t f0x1188_64;
    uint8_t _pad_0x1190[256];
    union { uint32_t f0x1290_32; float f0x1290_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d3c3a0_47) == 4756, "");
#define s_143d3c3a0_0 class_1465449c0

#define s_143d3c3a0_0 class_1465449c0
struct class_1465449c0;

void sub_143d3c3a0(struct s_143d3c3a0_0 *a1);

#ifdef __cplusplus
}
#endif
