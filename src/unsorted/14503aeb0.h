#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14503aed0_2 s_140003340_34
#define s_14503aed0_32 s_141bd92e0_36

struct s_14503aeb0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14503aeb0_1) == 24, "");
struct s_14503aed0_1 {
    uint8_t _pad_0x0[884];
    union { uint32_t f0x374_32; float f0x374_f32; };
    uint8_t _pad_0x378[132];
    uint32_t f0x3fc_32;
    uint8_t _pad_0x400[32];
    uint8_t f0x420_8;
    uint8_t _pad_0x421[2083];
    union { uint32_t f0xc44_32; float f0xc44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14503aed0_1) == 3144, "");
struct s_14503aed0_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[47];
            uint8_t f0x30_8;
            uint8_t f0x31_8;
            uint8_t _pad_0x32[2];
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint8_t f0x3c_8;
            uint8_t f0x3d_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint64_t f0x34_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14503aed0_3) == 62, "");
#define s_14503aed0_0 class_146306bb0

struct class_146306bb0;
struct s_14503aeb0_1;
struct s_14503aed0_1;
struct s_140003340_34;
struct s_14503aed0_3;

int32_t sub_14503aed0(struct class_146306bb0 *a1, struct s_14503aed0_1 *a2, struct s_14503aed0_2 *a3, struct s_14503aed0_3 *a4);

#ifdef __cplusplus
}
#endif
