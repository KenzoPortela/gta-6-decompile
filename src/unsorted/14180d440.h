#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14180d550_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[488];
    uint32_t f0x1f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180d550_0) == 500, "");
struct s_14180dac0_32 {
    uint8_t _pad_0x0[800];
    uint32_t f0x320_32;
    uint8_t _pad_0x324[4];
    uint64_t f0x328_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180dac0_32) == 816, "");
#define s_14180dab0_0 class_1463537f0

struct class_146353400;
struct class_1463536a0;
struct class_1463537f0;
struct s_14180d550_0;

extern uint8_t g_149e42b10[];
extern uint64_t g_149e43128;
extern uint8_t g_149e43198[];

int32_t sub_14180d440(uint32_t a1);
int8_t sub_14180d550(struct s_14180d550_0 *a1);
uint64_t class_1463532b0__vf8(void);
int32_t sub_14180d610(uint32_t a1);
void sub_14180d620(uint8_t a1);
int32_t sub_14180dac0(uint64_t a1);

#ifdef __cplusplus
}
#endif
