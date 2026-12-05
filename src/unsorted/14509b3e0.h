#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14509b890_1 s_14003f3f0_0
#define s_14509b890_2 s_1400560b0_0
#define s_14509b890_32 s_140063cd0_36
#define s_14509b3e0_33 s_14019a7d0_32
#define s_14509b3e0_34 s_141a3aaa0_34
#define s_14509b3e0_35 s_1400715f0_34
#define s_14509baa0_1 s_14509ba10_0

struct s_14509b3e0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint16_t f0x8_16;
            uint8_t _pad_0xa[1];
            uint8_t f0xb_8;
            uint8_t _pad_0xc[156];
            uint64_t f0xa8_64;
            uint16_t f0xb0_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14509b3e0_32) == 178, "");
struct s_14509b9b0_0 {
    uint8_t _pad_0x0[1128];
    uint64_t f0x468_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14509b9b0_0) == 1136, "");
struct s_14509ba10_0 {
    uint8_t _pad_0x0[94];
    uint16_t f0x5e_16;
    uint8_t _pad_0x60[4];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14509ba10_0) == 112, "");
struct s_14509ba50_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14509ba50_0) == 48, "");
struct s_14509baa0_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t f0x4_8;
    uint8_t _pad_0x5[7];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14509baa0_0) == 32, "");
#define s_14509b3e0_0 class_146186300
#define s_14509b890_0 class_146186300

#define s_14509b3e0_0 class_146186300
struct class_146186300;
#define s_14509b890_0 class_146186300
struct class_146186300;
struct s_14003f3f0_0;
struct s_1400560b0_0;
struct s_14509b9b0_0;
struct s_14509ba10_0;
struct s_14509ba50_0;
struct s_14509baa0_0;
struct s_14509ba10_0;

void sub_14509b3e0(struct s_14509b3e0_0 *a1);
void sub_14509b890(struct s_14509b890_0 *a1, struct s_14509b890_1 *a2, struct s_14509b890_2 *a3);
void sub_14509b9b0(struct s_14509b9b0_0 *a1);
void sub_14509b9e0(struct s_14509ba10_0 *a1);
void sub_14509ba10(struct s_14509ba10_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
void sub_14509ba50(struct s_14509ba50_0 *a1);
void sub_14509baa0(struct s_14509baa0_0 *a1, struct s_14509baa0_1 *a2);
void sub_14509bd30(void *a1, uint32_t a2, float a3);

#ifdef __cplusplus
}
#endif
