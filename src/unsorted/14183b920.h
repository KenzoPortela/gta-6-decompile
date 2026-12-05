#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14183ba90_0 s_14001ae10_0
#define s_14183b920_32 s_1400095e0_32
#define s_14183b920_33 s_14019cdd0_32
#define s_14183baa0_0 s_140003fc0_0

struct s_14183b920_2 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[664];
    uint64_t f0x2b0_64;
    uint8_t _pad_0x2b8[400];
    uint32_t f0x448_32;
    uint8_t _pad_0x44c[4];
    uint64_t f0x450_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183b920_2) == 1112, "");

struct class_1465e5e40;
struct s_14183b920_2;
struct s_14001ae10_0;
struct s_140003fc0_0;

void sub_14183ba90(struct s_14183ba90_0 *a1, uint8_t a2);
void sub_14183baa0(struct s_14183baa0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
