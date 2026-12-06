#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423f26a0_32 s_1400095e0_35
#define s_1423f2860_0 s_14080d250_35
#define s_1423f2b90_1 s_140096f50_32
#define s_1423f2b90_32 s_140096f50_32
#define s_1423f2b90_33 s_140096f50_32
#define s_1423f2b90_34 s_140096f50_32
#define s_1423f3900_0 s_1423f2b90_35
#define s_1423f3900_1 s_1423f2b90_35
#define s_1423f2b90_36 s_1400095e0_35
#define s_1423f2b90_37 s_1400095e0_35
#define s_1423f2b90_38 s_1400095e0_35
#define s_1423f2b90_39 s_1400095e0_35
#define s_1423f2b90_40 s_1423f2b90_16
#define s_1423f3d80_3 s_1423f2b90_35

struct s_1423f2b90_16 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423f2b90_16) == 16, "");
struct s_1423f2b90_35 {
    uint8_t _pad_0x0[1800];
    uint64_t f0x708_64;
    uint8_t _pad_0x710[352];
    uint32_t f0x870_32;
    uint8_t _pad_0x874[140];
    uint32_t f0x900_32;
    uint8_t _pad_0x904[524];
    uint32_t f0xb10_32;
    uint8_t _pad_0xb14[44];
    uint64_t f0xb40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423f2b90_35) == 2888, "");

struct s_14080d250_35;
struct s_140096f50_32;
struct s_1423f2b90_35;
struct s_1423f2b90_35;
struct s_1423f2b90_35;

void sub_1423f26a0(void *a1, void *a2);
void sub_1423f2860(struct s_1423f2860_0 *a1, void *a2);
void sub_1423f2b90(uint64_t a1, struct s_1423f2b90_1 *a2, void *a3);
uint64_t sub_1423f3900(struct s_1423f3900_0 *a1, struct s_1423f3900_1 *a2);
void sub_1423f3d80(void *a1, int64_t a2, uint64_t a3, struct s_1423f3d80_3 *a4);

#ifdef __cplusplus
}
#endif
