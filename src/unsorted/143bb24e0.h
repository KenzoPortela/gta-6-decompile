#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bb2560_1 s_1400016d0_33
#define s_143bb2560_32 s_140001550_32
#define s_143bb2560_36 s_140007210_32
#define s_143bb2560_37 s_140077fc0_33
#define s_143bb2560_38 s_140001550_33
#define s_143bb2560_39 s_1402c8630_32
#define s_143bb2560_40 s_14004d130_35
#define s_143bb2560_41 s_14005b270_35
#define s_143bb2560_43 s_140025f40_2
#define s_143bb2560_44 s_140005a50_0
#define s_143bb2560_45 s_14000e2a0_37
#define s_143bb2560_47 s_140001550_33
#define s_143bb2560_48 s_140001550_33
#define s_143bb2560_49 s_140004550_0
#define s_143bb2560_50 s_14000e2a0_37
#define s_143bb2560_51 s_140006c10_32
#define s_143bb2560_52 s_1401148f0_33

struct s_143bb2560_0 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb2560_0) == 20, "");
struct s_143bb2560_33 {
    uint8_t _pad_0x0[3650];
    uint8_t f0xe42_8;
    uint8_t _pad_0xe43[29];
    uint64_t f0xe60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb2560_33) == 3688, "");
struct s_143bb2560_34 {
    uint8_t _pad_0x0[104];
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[48];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[90];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb2560_34) == 251, "");
struct s_143bb2560_35 {
    uint8_t _pad_0x0[1940];
    union { uint32_t f0x794_32; float f0x794_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb2560_35) == 1944, "");
struct s_143bb2560_46 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t _pad_0xc[8];
            uint8_t f0x14_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            union { uint32_t f0x4_32; float f0x4_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb2560_46) == 21, "");
#define s_143bb2560_42 class_1463e5de0

struct s_143bb2560_0;
struct s_1400016d0_33;

extern const uint8_t g_146177ec0[];
extern uint64_t g_14929a1f0;
extern uint32_t g_14929a1f8;
extern uint64_t g_14929a200;
extern uint32_t g_14929a208;

int8_t sub_143bb24e0(void *a1, uint32_t a2);
void sub_143bb2560(struct s_143bb2560_0 *a1, struct s_143bb2560_1 *a2);

#ifdef __cplusplus
}
#endif
