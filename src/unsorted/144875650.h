#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144875650_0 s_1400095e0_35
#define s_144875650_32 s_1400682f0_33
#define s_144875650_33 s_140003730_35
#define s_1448756c0_1 s_140050480_35
#define s_1448756c0_33 s_140002320_36

struct s_1448756c0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[49];
    uint8_t f0x35_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448756c0_32) == 54, "");

struct s_1400095e0_35;
struct s_140050480_35;

int32_t sub_144875650(struct s_144875650_0 *a1, uint32_t a2);
int32_t sub_1448756c0(void *a1, struct s_1448756c0_1 *a2);

#ifdef __cplusplus
}
#endif
