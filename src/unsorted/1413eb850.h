#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413eb900_32 s_1400016d0_33
#define s_1413eb900_36 s_14026bba0_0
#define s_1413eb900_0 s_14067ec80_0
#define s_1413eb850_32 s_140001440_32
#define s_1413eb900_35 s_140003340_36
#define s_1413eb900_38 s_140052c00_37

struct s_1413eb900_33 {
    uint8_t _pad_0x0[5116];
    uint8_t f0x13fc_8;
    uint8_t _pad_0x13fd[2327];
    uint8_t f0x1d14_8;
    uint8_t _pad_0x1d15[3011];
    uint64_t f0x28d8_64;
    uint8_t _pad_0x28e0[160];
    uint32_t f0x2980_32;
    uint32_t f0x2984_32;
    uint32_t f0x2988_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eb900_33) == 10636, "");
struct s_1413eb900_34 {
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t f0x32_8;
    uint8_t _pad_0x33[5];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[3];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eb900_34) == 64, "");
struct s_1413eb900_37 {
    uint8_t _pad_0x0[10144];
    uint64_t f0x27a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eb900_37) == 10152, "");
struct s_1413eb900_39 {
    uint8_t _pad_0x0[10791];
    uint8_t f0x2a27_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eb900_39) == 10792, "");
struct s_1413eb900_40 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[36];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[15];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[7360];
    uint8_t f0x1d14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eb900_40) == 7445, "");

struct class_1463c6900;

void sub_1413eb900(struct class_1463c6900 *a1);

#ifdef __cplusplus
}
#endif
