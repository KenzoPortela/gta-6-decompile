#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142822420_0 s_14074f330_0
#define s_142822580_0 s_14074f330_0
#define s_142822420_32 s_140001550_33
#define s_142822580_2 s_142822420_32
#define s_142822420_35 s_140086830_43
#define s_142822580_32 s_140086830_43

struct s_142822420_33 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[31];
    uint8_t f0x28_8;
    uint8_t f0x29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142822420_33) == 42, "");
struct s_142822420_34 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[31];
    uint8_t f0x28_8;
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[1];
    uint8_t f0x2b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142822420_34) == 44, "");

struct s_14074f330_0;
struct s_14074f330_0;
struct s_140001550_33;

uint64_t sub_142822420(struct s_142822420_0 *a1, uint8_t a2, uint8_t a3);
int32_t sub_142822580(struct s_142822580_0 *a1, uint8_t a2, struct s_142822580_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
