#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431bc310_0 s_1400016d0_33
#define s_1431bc0e0_32 s_140001440_32
#define s_1431bc310_1 s_1431bc270_2
#define s_1431bc7e0_3 s_1431bc270_2
#define s_1431bc7e0_1 s_140026270_2
#define s_1431bc7e0_32 s_14000bb80_34
#define s_1431bc7e0_33 s_140095710_34
#define s_1431bc7e0_35 s_1400dd220_37

struct s_1431bc270_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431bc270_2) == 37, "");
struct s_1431bc7e0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431bc7e0_34) == 24, "");
#define s_1431bc270_0 class_1463d64d0
#define s_1431bc7e0_0 class_1463d64d0

struct class_1463d64d0;
struct s_1431bc270_2;
struct s_1400016d0_33;
struct s_1431bc270_2;
struct s_140026270_2;
struct s_1431bc270_2;

void sub_1431bc270(struct class_1463d64d0 *a1, void *a2, struct s_1431bc270_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6);
void sub_1431bc310(struct s_1431bc310_0 *a1, struct s_1431bc310_1 *a2, uint32_t a3, uint32_t a4);
int8_t sub_1431bc7d0(uint32_t a1);
void sub_1431bc7e0(struct class_1463d64d0 *a1, struct s_1431bc7e0_1 *a2, void *a3, struct s_1431bc7e0_3 *a4);

#ifdef __cplusplus
}
#endif
