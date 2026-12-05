#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1447cde00_39 s_140003c30_33
#define s_1447cde00_41 s_140003c30_33
#define s_1447cde00_42 s_1447cde00_40
#define s_1447cde00_44 s_14002e160_33
#define s_1447cde00_45 s_14000cce0_39
#define s_1447cde00_46 s_1407f0320_2
#define s_1447cf650_0 s_140642130_0
#define s_1447cf650_1 s_14005d3e0_1

struct s_1447cde00_32 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[1];
    uint8_t f0x3_8;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[170];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447cde00_32) == 184, "");
struct s_1447cde00_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint16_t f0x1_16;
            uint8_t f0x3_8;
            uint16_t f0x4_16;
            uint8_t _pad_0x6[1];
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad1_0x2[1];
            uint16_t f0x3_16;
            uint16_t f0x5_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447cde00_33) == 7, "");
struct s_1447cde00_34 {
    uint8_t f0x0_8;
    uint16_t f0x1_16;
    uint16_t f0x3_16;
    uint16_t f0x5_16;
    uint8_t _pad_0x7[201];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447cde00_34) == 212, "");
struct s_1447cde00_35 {
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[208];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447cde00_35) == 216, "");
struct s_1447cde00_36 {
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
    uint8_t _pad_0x6[10];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447cde00_36) == 17, "");
struct s_1447cde00_37 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[170];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447cde00_37) == 184, "");
struct s_1447cde00_38 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[191];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447cde00_38) == 212, "");
struct s_1447cde00_40 {
    uint8_t f0x0_8;
    uint16_t f0x1_16;
    uint16_t f0x3_16;
    uint16_t f0x5_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447cde00_40) == 7, "");
struct s_1447cde00_43 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[32];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447cde00_43) == 184, "");
struct s_1447cde00_47 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[115];
    uint16_t f0x84_16;
    uint8_t _pad_0x86[74];
    uint16_t f0xd0_16;
    uint8_t _pad_0xd2[2];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[64];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447cde00_47) == 288, "");
#define s_1447cde00_0 class_14667b160

struct class_14667b160;
struct s_140642130_0;
struct s_14005d3e0_1;

void sub_1447cde00(struct class_14667b160 *a1);
void sub_1447cee10(void *a1, void *a2, uint64_t a3, void *a4);
int8_t sub_1447cf570(void *a1, void *a2, void *a3);
void sub_1447cf650(struct s_1447cf650_0 *a1, struct s_1447cf650_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
