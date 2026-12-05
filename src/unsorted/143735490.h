#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437354c0_0 s_1400016d0_33
#define s_1437354c0_32 s_14025d7f0_35
#define s_1437354c0_33 s_14006a130_0

struct s_143735490_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143735490_0) == 32, "");
#define s_1437354c0_34 class_146628a10
#define s_143735780_32 class_146628a10
#define s_1437354c0_2 class_1466a9750

struct s_143735490_0;
struct s_1400016d0_33;
#define s_1437354c0_2 class_1466a9750
struct class_1466a9750;

void sub_143735490(struct s_143735490_0 *a1, uint64_t a2);
void sub_1437354c0(struct s_1437354c0_0 *a1, uint32_t a2, struct s_1437354c0_2 *a3, float a4, uint32_t a5);
void sub_143735780(void *a1);

#ifdef __cplusplus
}
#endif
