#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459d2870_1 s_1402bc1e0_32
#define s_1459d2870_35 s_1402bd670_32
#define s_1459d2870_33 s_140596330_39
#define s_1459d2870_32 s_140095400_0
#define s_141cb7170_0 s_1404a4970_32

struct s_1459d2870_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459d2870_2) == 24, "");
#define s_1459d2870_34 class_146634c98

struct s_1404a4970_32;
struct s_1402bc1e0_32;
struct s_1459d2870_2;

void sub_1459d2870(uint64_t a1, struct s_1459d2870_1 *a2, struct s_1459d2870_2 *a3, struct s_141cb7170_0 *a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
