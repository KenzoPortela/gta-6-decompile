#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142fd10f0_1 s_141b29a60_0
#define s_142fd1860_0 s_140113f50_32

struct s_142fd10b0_0 {
    uint8_t _pad_0x0[10340];
    uint32_t f0x2864_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fd10b0_0) == 10344, "");
struct s_142fd10f0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fd10f0_0) == 16, "");
struct s_142fd10f0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fd10f0_32) == 12, "");

struct class_1463b09f0;
struct s_141233b40_0;
struct s_142fd10b0_0;
struct s_142fd10f0_0;
struct s_141b29a60_0;
struct s_140113f50_32;

int8_t class_1463b09f0__vf1(uint64_t a1, uint32_t a2);
void *class_1463b09f0__vf2(uint64_t a1, void *a2);
void *sub_142fd1090(uint64_t a1, void *a2);
int8_t sub_142fd10a0(uint8_t a1, uint8_t a2);
void sub_142fd10b0(struct s_142fd10b0_0 *a1, void *a2, uint32_t a3, uint64_t a4);
struct s_142fd10f0_1 *sub_142fd10f0(struct s_142fd10f0_0 *a1, struct s_142fd10f0_1 *a2, void *a3);
void sub_142fd1860(struct s_142fd1860_0 *a1, struct s_141233b40_0 *a2);
void sub_142fd18b0(uint32_t a1, struct s_141233b40_0 *a2);

#ifdef __cplusplus
}
#endif
