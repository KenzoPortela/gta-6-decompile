#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a18f20_1 s_1400016d0_33
#define s_141a19110_1 s_1400016d0_33
#define s_141a19110_33 s_1400016d0_33
#define s_141a18f20_32 s_140001440_34
#define s_141a18f20_33 s_140001440_34
#define s_141a19110_32 s_140001440_34

struct s_141a19110_0 {
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[92];
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[169];
    uint8_t f0x209_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a19110_0) == 522, "");
#define s_141a18f20_0 class_1463c0918

#define s_141a18f20_0 class_1463c0918
struct class_1463c0918;
struct s_1400016d0_33;
struct s_141a19110_0;
struct s_1400016d0_33;

void sub_141a18f20(struct s_141a18f20_0 *a1, struct s_141a18f20_1 *a2, uint8_t a3, uint8_t a4, uint64_t a5, uint32_t a6, uint32_t a7);
int8_t sub_141a19110(struct s_141a19110_0 *a1, struct s_141a19110_1 *a2, uint8_t a3, uint8_t a4);
int32_t sub_141a191d0(uint16_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
