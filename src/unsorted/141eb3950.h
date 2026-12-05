#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141eb3950_1 s_1400016d0_33
#define s_141eb3950_32 s_140003340_34

struct s_141eb3950_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141eb3950_0) == 20, "");
struct s_141eb3950_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t f0x18_8;
            uint8_t f0x19_8;
            uint8_t f0x1a_8;
            uint8_t f0x1b_8;
            uint8_t _pad_0x1c[20];
            union { uint32_t f0x30_32; float f0x30_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint16_t f0x18_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141eb3950_3) == 52, "");
#define s_141eb3950_33 class_146217780
#define s_141eb3950_2 class_14621da60

struct s_141eb3950_0;
struct s_1400016d0_33;
#define s_141eb3950_2 class_14621da60
struct class_14621da60;
struct s_141eb3950_3;

void sub_141eb3950(struct s_141eb3950_0 *a1, struct s_141eb3950_1 *a2, struct s_141eb3950_2 *a3, struct s_141eb3950_3 *a4);

#ifdef __cplusplus
}
#endif
