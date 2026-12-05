#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424ccf10_0 s_140003fc0_0
#define s_1424cd170_0 s_1424ccf10_0
#define s_1424ccf10_33 s_1400095a0_32
#define s_1424cd0f0_32 s_1400095a0_32
#define s_1424cd0f0_33 s_14003d350_38

struct s_1424ccf10_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[28];
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[42];
            uint16_t f0x2a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424ccf10_32) == 44, "");

struct s_140003fc0_0;
struct s_140003fc0_0;

void sub_1424ccf10(struct s_1424ccf10_0 *a1);
int8_t sub_1424cd0f0(uint32_t a1);
void sub_1424cd170(struct s_1424cd170_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
