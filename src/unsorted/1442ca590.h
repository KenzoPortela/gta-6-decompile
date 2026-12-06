#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442ca590_2 s_140065f80_16
#define s_1442ca590_32 s_1420c1540_34
#define s_1442ca6b0_0 s_140817c70_0
#define s_1442ca6b0_1 s_1402339d0_0

struct s_1442ca6b0_2 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ca6b0_2) == 34, "");

struct class_14659e650;
struct class_1465d76b0;
struct s_140065f80_16;
struct s_140817c70_0;
struct s_1402339d0_0;
struct s_1442ca6b0_2;

extern uint64_t g_146ccc560;

int8_t class_1465d76b0__vf5(uint64_t a1, uint32_t a2);
void *class_1465d76b0__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_1465d76b0__vf8(void);
void sub_1442ca6b0(struct s_1442ca6b0_0 *a1, struct s_1442ca6b0_1 *a2, struct s_1442ca6b0_2 *a3, struct s_1442ca6b0_2 *a4, uint16_t a5);

#ifdef __cplusplus
}
#endif
