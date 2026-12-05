#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413e6870_32 s_1401f16c0_34
#define s_1413e6540_32 s_140e41150_34
#define s_1413e6870_35 s_140001440_34
#define s_1413e6870_36 s_140001440_34
#define s_1413e6870_37 s_140001440_34
#define s_140c17fb0_0 s_1400016d0_33
#define s_140ca7b30_0 s_1400016d0_33
#define s_1413e6b00_1 s_1400016d0_33
#define s_1413e6b00_2 s_1401f16c0_34
#define s_145426b00_1 s_140dcfda0_33

struct s_1413e6540_2 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
    uint8_t f0x3d_8;
    uint8_t f0x3e_8;
    uint8_t f0x3f_8;
    uint8_t f0x40_8;
    uint8_t _pad_0x41[3];
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e6540_2) == 76, "");
struct s_1413e6540_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e6540_33) == 80, "");
struct s_1413e6780_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[56];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e6780_32) == 64, "");
struct s_1413e6870_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e6870_33) == 26, "");
struct s_1413e6870_34 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[14];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e6870_34) == 52, "");
#define s_1413e6540_0 class_1463c0040
#define s_1413e6870_0 class_1463c0040

struct class_1463c0040;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1413e6540_2;
#define s_1413e6b00_0 class_14651fb48
struct class_14651fb48;
struct s_1400016d0_33;
struct s_1401f16c0_34;
struct s_140dcfda0_33;

extern uint64_t g_1476138c8;
extern uint16_t g_1476138d0;

void *sub_1413e6730(struct s_140ca7b30_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint8_t a5, uint8_t a6);
void sub_1413e6780(void *a1, uint32_t a2, uint64_t a3);
uint64_t sub_1413e67f0(struct s_140ca7b30_0 *a1, uint32_t a2, uint64_t a3, uint8_t a4, uint64_t a5);
void sub_1413e6ac0(struct s_1413e6b00_0 *a1, struct s_1413e6b00_1 *a2, struct s_1413e6b00_2 *a3, struct s_145426b00_1 *a4, uint32_t a5, uint32_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
