#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143788540_33 s_1400016d0_33
#define s_143788540_32 s_1406d4ca0_1
#define s_1437886e0_0 s_14006e770_32
#define s_1437886e0_1 s_14006e770_32
#define s_1437886e0_32 s_140001440_34
#define s_1437886e0_33 s_1404a9040_32
#define s_1437886e0_34 s_140001440_34
#define s_143788910_1 s_14006aff0_33
#define s_143788b40_2 s_143788910_1
#define s_143788b40_1 s_143788910_33
#define s_143788b40_32 s_140e942d0_32
#define s_143788db0_2 s_1400f9050_37
#define s_1450718c0_0 s_1400016d0_33

struct s_143788540_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[240];
            uint64_t f0xf8_64;
            uint32_t f0x100_32;
            uint32_t f0x104_32;
            uint32_t f0x108_32;
            uint32_t f0x10c_32;
            uint8_t _pad_0x110[8];
            uint32_t f0x118_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[256];
            uint64_t f0x100_64;
            uint64_t f0x108_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143788540_1) == 284, "");
struct s_1437886a0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[256];
            uint32_t f0x100_32;
            uint32_t f0x104_32;
            uint64_t f0x108_64;
            uint8_t _pad_0x110[8];
            uint32_t f0x118_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[256];
            uint64_t f0x100_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437886a0_1) == 284, "");
struct s_143788910_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint32_t f0x10_32;
            uint8_t _pad_0x14[28];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[3];
            uint32_t f0x34_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143788910_32) == 56, "");
struct s_143788910_33 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143788910_33) == 232, "");

struct class_146509860;
struct s_143788540_1;
struct s_1437886a0_1;
struct s_14006e770_32;
struct s_14006e770_32;
struct s_14006aff0_33;
struct s_143788910_33;
struct s_14006aff0_33;
struct s_1400f9050_37;
struct s_1400016d0_33;

extern uint32_t g_148fe3a74;
extern uint32_t g_148fe3a78;
extern uint32_t g_14a4a0164;

int32_t sub_1437886e0(struct s_1437886e0_0 *a1, struct s_1437886e0_1 *a2);
int32_t sub_1437887d0(void *a1, struct s_143788db0_2 *a2, struct s_143788db0_2 *a3, void *a4);
int32_t sub_143788910(void *a1, struct s_143788910_1 *a2, void *a3, struct s_1450718c0_0 *a4, uint64_t a5, uint64_t a6, uint64_t a7);
float sub_143788b40(void *a1, struct s_143788b40_1 *a2, struct s_143788b40_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7);
float sub_143788cf0(uint32_t a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
