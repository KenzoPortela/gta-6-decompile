#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145baf350_1 s_1400016d0_33
#define s_145baf350_0 s_140090fb0_0
#define s_145baf350_32 s_140579c50_47
#define s_145baf350_33 s_140579c50_47
#define s_145baf350_34 s_1400065c0_32
#define s_145baf350_36 s_140006c10_32
#define s_145baf350_37 s_1400065c0_32
#define s_14120c280_3 s_1400016d0_33

struct s_145baf350_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145baf350_35) == 24, "");

#define s_140bad9c0_2 class_1463e5de0
struct class_1463e5de0;
struct s_1400016d0_33;
struct s_140090fb0_0;
struct s_1400016d0_33;

int32_t sub_145baf350(struct s_145baf350_0 *a1, struct s_145baf350_1 *a2, void *a3, uint64_t a4);
int32_t sub_145baf580(uint32_t a1, struct s_140bad9c0_2 *a2, struct s_14120c280_3 *a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
