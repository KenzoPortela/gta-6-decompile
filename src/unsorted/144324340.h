#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144324380_32 s_1400016d0_33
#define s_144324380_34 s_142da27e0_0
#define s_144324340_1 s_1400095e0_32
#define s_144324380_33 s_1442bb870_36
#define s_144324380_36 s_140150b70_32
#define s_142da3170_1 s_1402018a0_1

struct s_144324380_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[28];
            uint8_t f0x34_8;
            uint8_t _pad_0x35[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint32_t f0x34_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144324380_0) == 56, "");
struct s_144324380_35 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[20];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144324380_35) == 44, "");
struct s_144324380_37 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144324380_37) == 32, "");

struct s_1402018a0_1;
struct s_1400095e0_32;
struct s_144324380_0;

void sub_144324340(uint64_t a1, struct s_144324340_1 *a2, void *a3);
void sub_144324380(struct s_144324380_0 *a1, struct s_142da3170_1 *a2);

#ifdef __cplusplus
}
#endif
