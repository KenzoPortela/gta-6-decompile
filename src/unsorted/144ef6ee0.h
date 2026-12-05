#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ef74d0_0 s_1400016d0_33
#define s_144ef74d0_35 s_1400016d0_33
#define s_144ef74d0_36 s_1400016d0_33
#define s_144efaf90_0 s_1400016d0_33
#define s_144efaf90_1 s_1400016d0_33
#define s_144ef74d0_39 s_1402ee3f0_37
#define s_144ef6ee0_0 s_14057d2e0_33
#define s_144efaf60_0 s_140d64c80_0
#define s_144efb110_0 s_140d64c80_0
#define s_144efb1f0_0 s_140d64c80_0
#define s_144ef6ee0_2 s_14000e2a0_40
#define s_144ef74d0_2 s_144ef6ee0_2
#define s_144ef6ee0_32 s_140001550_32
#define s_144ef6ee0_33 s_140003a10_33
#define s_144ef6ee0_34 s_140003fc0_33
#define s_144ef6ee0_35 s_140003a10_33
#define s_144ef74d0_32 s_140359540_37
#define s_144ef74d0_33 s_140090e10_37
#define s_144ef74d0_37 s_14005bce0_47
#define s_144ef74d0_38 s_1407d4480_35
#define s_144ef74d0_40 s_1401a7c70_34
#define s_144ef74d0_41 s_140001440_34
#define s_144ef74d0_42 s_140082520_32
#define s_144ef74d0_45 s_140001440_34
#define s_144ef74d0_46 s_140080b90_33
#define s_144ef74d0_47 s_140080b90_33
#define s_144efae10_34 s_14000b5b0_33
#define s_144efae10_36 s_1400065c0_32
#define s_144efaed0_0 s_140975a80_0
#define s_144efaed0_32 s_140002320_36
#define s_144efb010_32 s_1404331c0_32
#define s_144efb110_32 s_1402ad760_32
#define s_144efb110_33 s_140002320_36

struct s_144ef74d0_3 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[17];
            uint8_t f0x11_8;
            uint8_t _pad1_0x12[3];
            uint8_t f0x15_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[17];
            uint16_t f0x11_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ef74d0_3) == 24, "");
struct s_144ef74d0_34 {
    uint8_t _pad_0x0[392];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[5];
    uint8_t f0x191_8;
    uint8_t f0x192_8;
    uint8_t _pad_0x193[17];
    uint32_t f0x1a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ef74d0_34) == 424, "");
struct s_144ef74d0_43 {
    uint8_t _pad_0x0[504];
    union { uint32_t f0x1f8_32; float f0x1f8_f32; };
    uint8_t _pad_0x1fc[12];
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[9];
    uint8_t f0x215_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ef74d0_43) == 534, "");
struct s_144efae10_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144efae10_32) == 144, "");
struct s_144efae10_33 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144efae10_33) == 40, "");
struct s_144efae10_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144efae10_35) == 48, "");
#define s_144ef74d0_44 class_1463e5de0

struct s_14057d2e0_33;
struct s_14000e2a0_40;
struct s_1400016d0_33;
struct s_14000e2a0_40;
struct s_144ef74d0_3;
struct s_140975a80_0;
struct s_140d64c80_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140d64c80_0;
struct s_140d64c80_0;

extern const uint8_t g_146393b00[];

void sub_144ef6ee0(struct s_144ef6ee0_0 *a1, void *a2, struct s_144ef6ee0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
int32_t sub_144ef74d0(struct s_144ef74d0_0 *a1, uint64_t a2, struct s_144ef74d0_2 *a3, struct s_144ef74d0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7);
int8_t sub_144efada0(uint32_t a1, void *a2, uint8_t a3);
void *sub_144efadf0(uint32_t a1);
int8_t sub_144efae10(uint32_t a1);
void *sub_144efaed0(struct s_144efaed0_0 *a1, void *a2);
uint64_t sub_144efaf60(struct s_144efaf60_0 *a1, void *a2);
int8_t sub_144efaf90(struct s_144efaf90_0 *a1, struct s_144efaf90_1 *a2, uint32_t a3);
int8_t sub_144efb010(uint32_t a1);
int8_t sub_144efb060(void *a1, void *a2, uint32_t a3);
int32_t sub_144efb110(struct s_144efb110_0 *a1, void *a2);
void *sub_144efb1f0(struct s_144efb1f0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
