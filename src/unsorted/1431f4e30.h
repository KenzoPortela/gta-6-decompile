#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431f5120_1 s_14050f9d0_2
#define s_1431f5240_32 s_1400720b0_37

struct s_1431f5120_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[9];
    uint8_t f0x1e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431f5120_0) == 31, "");
#define s_1431f4e30_0 class_1463d7670

struct class_1463d7670;
struct class_1463d76d0;
struct s_1431f5120_0;
struct s_14050f9d0_2;

int8_t sub_1431f4e30(struct class_1463d7670 *a1);
void sub_1431f4e40(void *a1, void *a2);
void sub_1431f5010(void *a1, void *a2);
int8_t sub_1431f5120(struct s_1431f5120_0 *a1, struct s_1431f5120_1 *a2, uint8_t a3);
int8_t class_1463d7670__vf0(uint64_t a1, uint32_t a2);
void *class_1463d7670__vf1(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
