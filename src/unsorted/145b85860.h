#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b85b20_0 s_1400f1680_0
#define s_145b85bd0_0 s_1400f1680_0
#define s_145b85860_32 s_140886360_36
#define s_145b85860_0 s_14131b190_33
#define s_145b85b70_0 s_14039dc10_72
#define s_1451acd40_0 s_14012ea30_0

struct s_145b85b20_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[596];
    uint64_t f0x258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b85b20_32) == 608, "");
struct s_145b85bd0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[596];
    uint64_t f0x258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b85bd0_32) == 608, "");
struct s_145b85c90_0 {
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[64];
    uint64_t f0x16c_64;
    uint32_t f0x174_32;
    uint8_t _pad_0x178[64];
    uint64_t f0x1b8_64;
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[64];
    uint64_t f0x204_64;
    uint32_t f0x20c_32;
    uint8_t _pad_0x210[64];
    uint32_t f0x250_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b85c90_0) == 596, "");
#define s_145b85860_1 class_1463b7340

struct s_14012ea30_0;
struct s_14131b190_33;
#define s_145b85860_1 class_1463b7340
struct class_1463b7340;
struct s_1400f1680_0;
struct s_14039dc10_72;
struct s_1400f1680_0;
struct s_145b85c90_0;

void sub_145b85860(struct s_145b85860_0 *a1, struct s_145b85860_1 *a2);
void sub_145b85af0(uint32_t a1, struct s_1451acd40_0 *a2);
void *sub_145b85b20(struct s_145b85b20_0 *a1, uint32_t a2);
void sub_145b85b70(struct s_145b85b70_0 *a1, void *a2);
void *sub_145b85bd0(struct s_145b85bd0_0 *a1, void *a2);
struct s_145b85c90_0 *sub_145b85c90(struct s_145b85c90_0 *a1);

#ifdef __cplusplus
}
#endif
