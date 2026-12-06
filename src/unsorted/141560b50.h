#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141560b50_1 s_140937e50_1
#define s_141560c80_0 s_140937e50_1
#define s_141560b50_32 s_140b21bb0_32
#define s_141560c80_32 s_140b21bb0_32
#define s_141560b50_33 s_140b21bb0_33
#define s_141560c80_33 s_140b21bb0_33
#define s_141560b50_34 s_140b21bb0_34
#define s_141560c80_34 s_140b21bb0_34
#define s_141560b50_35 s_140b21bb0_36
#define s_141560b50_36 s_140b21bb0_37
#define s_141560c20_32 s_140001440_32
#define s_141560c20_34 s_140088aa0_34
#define s_141560de0_32 s_140001440_32
#define s_141560de0_36 s_141560de0_34
#define s_141560de0_37 s_141560de0_35
#define s_141560de0_39 s_140b22200_35
#define s_141560de0_40 s_141560de0_38
#define s_141560de0_41 s_140b22200_35
#define s_141560de0_42 s_141560de0_35
#define s_141560de0_44 s_14005d3e0_42
#define s_141560de0_45 s_141560de0_43
#define s_141560de0_46 s_14005d3e0_42
#define s_141560de0_47 s_141560de0_35
#define s_141560de0_48 s_141560de0_35

struct s_141560c20_33 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141560c20_33) == 2352, "");
struct s_141560de0_33 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141560de0_33) == 140, "");
struct s_141560de0_34 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141560de0_34) == 124, "");
struct s_141560de0_35 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141560de0_35) == 121, "");
struct s_141560de0_38 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[292];
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[56];
    uint16_t f0x1dc_16;
    uint8_t f0x1de_8;
    uint8_t _pad_0x1df[2];
    uint8_t f0x1e1_8;
    uint8_t _pad_0x1e2[670];
    uint32_t f0x480_32;
    uint8_t _pad_0x484[4];
    uint32_t f0x488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141560de0_38) == 1164, "");
struct s_141560de0_43 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141560de0_43) == 108, "");
#define s_141560c80_35 class_146628a10
#define s_141560de0_0 class_146725b40

struct class_146725b40;
struct s_140b21df0_0;
#define s_140b21fa0_1 class_146699e40
struct class_146699e40;
struct s_140937e50_1;
struct s_140937e50_1;

extern uint64_t g_14abbec10;

uint64_t sub_141560b50(struct s_140b21df0_0 *a1, struct s_141560b50_1 *a2, uint64_t a3, uint64_t a4);
void *sub_141560c80(struct s_141560c80_0 *a1);
uint64_t sub_141560de0(struct class_146725b40 *a1);

#ifdef __cplusplus
}
#endif
