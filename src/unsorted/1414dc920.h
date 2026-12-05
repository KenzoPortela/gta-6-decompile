#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414dc950_1 s_140090fb0_0
#define s_1414dcf50_1 s_140090fb0_0
#define s_1414dc950_0 s_1400c6d90_0
#define s_1414dce60_0 s_1400c6d90_32
#define s_1414dcea0_0 s_1400c6d90_32
#define s_1414dcf50_41 s_14065f9a0_0
#define s_1414dc950_33 s_1400535c0_34
#define s_1414dc950_35 s_1400535c0_34
#define s_1414dc950_36 s_140001440_34
#define s_1414dc950_39 s_140001440_34
#define s_1414dcf50_32 s_140001550_32
#define s_1414dcf50_33 s_14004cb50_0
#define s_1414dcf50_35 s_140003a10_33
#define s_1414dcf50_43 s_1414dcf50_36
#define s_1414dcf50_44 s_1414dcf50_36
#define s_1414dcf50_45 s_1414dcf50_36
#define s_1414dcf50_38 s_140004850_16
#define s_1414dcf50_39 s_14000b830_32
#define s_1414dcf50_40 s_140005030_32
#define s_1414dcf50_42 s_1400095e0_32

struct s_1414dc950_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[1];
    uint8_t f0x1a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dc950_32) == 27, "");
struct s_1414dced0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[72];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[8];
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint8_t _pad_0x60[8];
            uint64_t f0x68_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint64_t f0x58_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dced0_0) == 112, "");
struct s_1414dcf50_34 {
    uint8_t _pad_0x0[60];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[135];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dcf50_34) == 200, "");
struct s_1414dcf50_36 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[40];
            union { uint32_t f0x44_32; float f0x44_f32; };
            union { uint32_t f0x48_32; float f0x48_f32; };
            uint8_t f0x4c_8;
            uint8_t _pad_0x4d[3];
            uint8_t f0x50_8;
            uint8_t _pad_0x51[7];
            uint64_t f0x58_64;
            uint64_t f0x60_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint32_t f0x50_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dcf50_36) == 104, "");
struct s_1414dcf50_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dcf50_37) == 40, "");
#define s_1414dc950_34 class_146628a10
#define s_1414dc950_37 class_146628a10
#define s_1414dc950_38 class_146628a10

struct s_1400c6d90_0;
struct s_140090fb0_0;
struct s_1400c6d90_32;
struct s_1400c6d90_32;
struct s_1414dced0_0;
struct s_140090fb0_0;

extern uint64_t g_14875e8c8;

void sub_1414dc920(struct s_1414dc950_0 *a1, struct s_1414dc950_1 *a2);
void sub_1414dc950(struct s_1414dc950_0 *a1, struct s_1414dc950_1 *a2, uint64_t a3);
void sub_1414dce60(struct s_1414dce60_0 *a1);
void sub_1414dcea0(struct s_1414dcea0_0 *a1);
void sub_1414dced0(struct s_1414dced0_0 *a1);
void sub_1414dcf50(void *a1, struct s_1414dcf50_1 *a2);
uint64_t sub_1414dd5b0(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
