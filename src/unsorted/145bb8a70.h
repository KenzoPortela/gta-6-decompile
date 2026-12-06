#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dbe450_1 s_140bc5c60_1
#define s_140bc5c60_1 s_14007c4d0_32

struct s_145bb8a70_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bb8a70_0) == 52, "");

struct class_1465470a0;
struct s_14007c4d0_32;

uint64_t sub_145bb8a70(struct class_1465470a0 *a1);
int32_t class_14654d830__vf5(uint64_t a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5);
uint64_t sub_145bb8ac0(void);
int32_t sub_145bb8ad0(struct s_141dbe450_1 *a1, uint32_t a2, uint64_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
