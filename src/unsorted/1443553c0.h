#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144355530_36 s_14002cd70_0
#define s_144355530_32 s_140218690_32
#define s_144355530_33 s_140218690_33
#define s_144355530_34 s_140218690_34
#define s_144355530_35 s_140218690_37
#define s_144355aa0_32 s_140218340_32

#define FD_SLOTS_class_1465e8b10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465e8b10_vtbl { FD_SLOTS_class_1465e8b10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8b10_vtbl) == 24, "");
#define FD_FIELDS_class_1465e8b10 \
    uint8_t _pad_0x8[16];
struct class_1465e8b10 { union { struct class_1465e8b10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e8b10 
#ifdef __cplusplus
struct class_1465e8b10 * vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8b10) == 24, "");
struct s_144355500_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[1568];
    uint32_t f0x6a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144355500_0) == 1700, "");
struct s_144355530_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[112];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[12];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[1112];
    uint64_t f0x500_64;
    union { uint32_t f0x508_32; float f0x508_f32; };
    uint8_t f0x50c_8;
    uint8_t _pad_0x50d[739];
    uint64_t f0x7f0_64;
    uint8_t f0x7f8_8;
    uint8_t f0x7f9_8;
    uint8_t f0x7fa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144355530_0) == 2043, "");
struct s_144355aa0_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144355aa0_0) == 128, "");
struct s_144355af0_1 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144355af0_1) == 232, "");
struct s_144355bb0_0 {
    uint8_t _pad_0x0[1680];
    uint64_t f0x690_64;
    uint64_t f0x698_64;
    uint8_t _pad_0x6a0[336];
    uint64_t f0x7f0_64;
    uint8_t f0x7f8_8;
    uint8_t f0x7f9_8;
    uint8_t f0x7fa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144355bb0_0) == 2043, "");
struct s_144355c70_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[4];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint64_t f0x18_64;
            uint16_t f0x20_16;
            uint8_t _pad_0x22[2];
            uint8_t f0x24_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[13];
            uint64_t f0xd_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144355c70_32) == 37, "");
#define s_144355530_37 class_146208640

struct class_1465e8b10;
struct class_1465e8e30;
struct class_1465e8eb0;
struct s_144355500_0;
struct s_144355530_0;
struct s_144355aa0_0;
struct s_144355af0_1;
struct s_144355bb0_0;

extern const uint8_t g_1465e8eb0[];

void sub_144355500(struct s_144355500_0 *a1);
void sub_144355530(struct s_144355530_0 *a1, void *a2);
void sub_144355aa0(struct s_144355aa0_0 *a1);
uint64_t class_1465e8e30__vf14(void);
uint64_t sub_144355bb0(struct s_144355bb0_0 *a1, uint64_t a2);
void *sub_144355c60(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
