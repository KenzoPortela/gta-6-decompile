#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419a8530_0 s_141992b00_0
#define s_1419a88c0_1 s_140004ce0_1
#define s_1419a88c0_32 s_1400095e0_35
#define s_1419a8a90_0 s_1405ef460_32
#define s_1419a8a90_32 s_1400095e0_35
#define s_1419a8ce0_0 s_1405ef460_32
#define s_1419a8ce0_32 s_1400095e0_35

struct s_1419a88c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a88c0_0) == 18, "");

struct s_141992b00_0;
struct s_1419a88c0_0;
struct s_140004ce0_1;
struct s_1405ef460_32;
struct s_1405ef460_32;

extern uint64_t g_1499fd358;
extern uint32_t g_1499fd360;

void sub_1419a8530(struct s_1419a8530_0 *a1);
struct s_1419a88c0_0 *sub_1419a88c0(struct s_1419a88c0_0 *a1, struct s_1419a88c0_1 *a2);
void *sub_1419a8a90(struct s_1419a8a90_0 *a1, int32_t a2);
void *sub_1419a8ce0(struct s_1419a8ce0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
