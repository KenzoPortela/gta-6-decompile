#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1423ceaf0_1 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[2];
    uint16_t f0x92_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423ceaf0_1) == 148, "");
struct s_1423ceb10_0 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423ceb10_0) == 153, "");

struct s_1423ceaf0_1;
struct s_1423ceb10_0;

struct s_1423ceb10_0 *sub_1423ceab0(void);
void sub_1423ceae0(uint64_t a1, struct s_1423ceb10_0 *a2);
void sub_1423ceaf0(uint64_t a1, struct s_1423ceaf0_1 *a2);
struct s_1423ceb10_0 *sub_1423ceb10(struct s_1423ceb10_0 *a1);

#ifdef __cplusplus
}
#endif
