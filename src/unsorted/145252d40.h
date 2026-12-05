#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145252d40_3 s_14093a7f0_35
#define s_145252d40_32 s_140006c10_32
#define s_145252d40_33 s_14000bb80_33
#define s_145252d40_35 s_14003d350_38
#define s_145252d40_38 s_1400f9670_36
#define s_145252d40_39 s_14001a900_33
#define s_145252d40_40 s_1400f9670_36
#define s_145252d40_41 s_1400705e0_33

struct s_145252d40_34 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[79];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145252d40_34) == 136, "");
#define s_145252d40_36 class_1462e6510
#define s_145252d40_37 class_14646f650

void sub_145252d40(void);
void sub_1452533b0(void *a1, uint16_t a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
