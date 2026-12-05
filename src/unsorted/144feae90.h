#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144feae90_32 s_140006c10_32

struct s_144feae90_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[1];
    uint8_t f0x25_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144feae90_33) == 38, "");
#define s_144feb2d0_0 class_1461ced80

#define s_144feb2d0_0 class_1461ced80
struct class_1461ced80;

void sub_144feae90(void);
uint64_t sub_144feb2b0(void *a1, uint8_t a2);
void sub_144feb2d0(struct s_144feb2d0_0 *a1, void *a2, void *a3);
void sub_144feb300(uint32_t a1);

#ifdef __cplusplus
}
#endif
