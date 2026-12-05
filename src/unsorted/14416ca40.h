#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14416d380_0 s_14416cac0_0
#define s_14416d450_0 s_14416cac0_0
#define s_14416d4b0_32 s_14000bb80_34

struct s_14416cac0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[28];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint8_t f0x38_8;
            uint8_t _pad_0x39[7];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint64_t f0x48_64;
            uint8_t _pad_0x50[8];
            uint64_t f0x58_64;
            uint8_t _pad_0x60[24];
            uint64_t f0x78_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
            uint8_t _pad1_0x38[20];
            uint32_t f0x4c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14416cac0_0) == 128, "");
#define s_14416cb60_32 class_146628a10

struct class_1465ae690;
struct s_141c80690_1;
struct s_14416cac0_0;
struct s_14416cac0_0;
struct s_14416cac0_0;

extern const uint8_t g_1465ae670[];
extern const uint8_t g_1465ae690[];

void sub_14416ca40(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5);
struct s_14416cac0_0 *sub_14416cac0(struct s_14416cac0_0 *a1);
int8_t class_1465ae690__vf1(uint64_t a1, uint32_t a2);
void *class_1465ae690__vf2(uint64_t a1, void *a2);
int8_t sub_14416d380(struct s_14416d380_0 *a1);
int8_t sub_14416d450(struct s_14416d450_0 *a1);
int32_t sub_14416d4b0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
