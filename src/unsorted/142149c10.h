#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142149c10_32 s_14148d010_32
#define s_142149c10_3 s_140002320_36
#define s_142149c10_34 s_141628870_50
#define s_142149c10_35 s_140002320_36
#define s_142149c10_36 s_140002320_36

struct s_142149c10_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[223];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142149c10_33) == 276, "");
#define s_142149c10_0 class_1466ff250

struct class_1466ff250;
#define s_140240750_0 class_1463cd830
struct class_1463cd830;

void *sub_142149c10(struct class_1466ff250 *a1, struct s_140240750_0 *a2);

#ifdef __cplusplus
}
#endif
