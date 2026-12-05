#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14181ba70_0 s_1401f7500_46
#define s_14181ba70_32 s_140001550_32
#define s_14181ba70_33 s_140003a10_33
#define s_14181ba70_35 s_140065f80_32
#define s_14181ba70_36 s_140003a10_33
#define s_14181ba70_37 s_140003a10_33

struct s_14181ba70_34 {
    uint8_t _pad_0x0[5120];
    uint64_t f0x1400_64;
    uint8_t _pad_0x1408[25];
    uint8_t f0x1421_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181ba70_34) == 5154, "");

struct s_1401f7500_46;

uint64_t sub_14181ba70(struct s_14181ba70_0 *a1);

#ifdef __cplusplus
}
#endif
