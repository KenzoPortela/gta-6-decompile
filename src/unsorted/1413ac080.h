#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413ac080_0 s_14138ccc0_0
#define s_1413ac180_0 s_140014c20_0
#define s_14138ccc0_0 s_140dfcd10_1

struct s_1413ac0e0_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t _pad_0x42[254];
    uint32_t f0x140_32;
    uint32_t f0x144_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ac0e0_0) == 328, "");

struct s_140dfcd10_1;
struct s_1413ac0e0_0;
struct s_140014c20_0;

extern uint8_t g_14800a258[];
extern uint32_t g_14800a25c;
extern uint16_t g_14800a278;

void sub_1413ac080(struct s_1413ac080_0 *a1);
void sub_1413ac0e0(struct s_1413ac0e0_0 *a1);
void sub_1413ac180(struct s_1413ac180_0 *a1);

#ifdef __cplusplus
}
#endif
