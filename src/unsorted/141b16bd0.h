#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b16bd0_1 s_140014c20_0
#define s_141b16ca0_33 s_140003fc0_36
#define s_141b16dd0_32 s_140b0b460_36

struct s_141b16ca0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b16ca0_32) == 40, "");
struct s_141b16dd0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[32];
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b16dd0_0) == 77, "");
#define s_141b16c30_0 class_1461a9480
#define s_141b16ca0_0 class_1461a9480

struct class_1461a9480;
struct s_140014c20_0;
#define s_141b16c30_0 class_1461a9480
struct class_1461a9480;
#define s_141b16ca0_0 class_1461a9480
struct class_1461a9480;
struct s_141b16dd0_0;

int32_t sub_141b16bd0(void *a1, struct s_141b16bd0_1 *a2);
int32_t sub_141b16c00(void *a1);
int32_t sub_141b16c30(struct s_141b16c30_0 *a1);
void sub_141b16c80(void *a1, uint8_t a2);
void sub_141b16ca0(struct s_141b16ca0_0 *a1);
void sub_141b16dd0(struct s_141b16dd0_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
