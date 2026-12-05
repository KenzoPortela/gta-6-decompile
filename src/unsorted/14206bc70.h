#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14206bc70_32 s_1400be110_1
#define s_14206bc70_34 s_140088aa0_34
#define s_140938fd0_0 s_1400016d0_33

struct s_14206bc70_33 {
    uint8_t _pad_0x0[608];
    uint32_t f0x260_32;
    uint8_t _pad_0x264[12];
    uint32_t f0x270_32;
    uint8_t _pad_0x274[28];
    union { uint32_t f0x290_32; float f0x290_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14206bc70_33) == 660, "");

struct s_1400016d0_33;

void *sub_14206bc70(struct s_140938fd0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
