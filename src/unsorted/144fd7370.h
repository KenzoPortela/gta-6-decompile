#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fd7370_34 s_140004430_0
#define s_144fd7370_0 s_140031a00_0
#define s_144fd7370_33 s_140032520_39
#define s_144fd7370_32 s_14005a760_32
#define s_144fd7370_35 s_144f259e0_35

struct s_144fd7370_1 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fd7370_1) == 9, "");

struct s_140031a00_0;
struct s_144fd7370_1;

void sub_144fd7370(struct s_144fd7370_0 *a1, struct s_144fd7370_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
