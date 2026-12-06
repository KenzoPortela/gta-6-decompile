#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14544a3e0_0 s_1400d0610_32
#define s_14544a780_1 s_140096f50_193
#define s_14544a780_16 s_1408c1cd0_41
#define s_14544a780_32 s_1408c1cd0_41

struct s_14544a780_0 {
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[24];
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14544a780_0) == 356, "");

struct s_1400d0610_32;
struct s_14544a780_0;
struct s_140096f50_193;

void sub_14544a3e0(struct s_14544a3e0_0 *a1);
void sub_14544a780(struct s_14544a780_0 *a1, struct s_14544a780_1 *a2);

#ifdef __cplusplus
}
#endif
