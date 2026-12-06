#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433cc570_32 s_140502f70_0
#define s_1433cc5a0_32 s_1400643a0_32
#define s_1433cc5a0_33 s_1400065c0_32

struct s_1433cc570_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433cc570_0) == 36, "");
#define s_1433cc5a0_0 class_1462e6510

struct s_1433cc570_0;
#define s_1433cc5a0_0 class_1462e6510
struct class_1462e6510;

uint64_t sub_1433cc570(struct s_1433cc570_0 *a1);
uint64_t sub_1433cc5a0(struct s_1433cc5a0_0 *a1, void *a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
