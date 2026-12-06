#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436cbff0_16 s_140005030_32
#define s_1436cc020_32 s_1401513b0_33

struct s_1436cc020_0 {
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64;
    uint8_t _pad_0x170[112];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436cc020_0) == 488, "");

struct class_14659e650;
struct class_146625c00;
struct s_140005030_32;
struct s_1436cc020_0;

extern uint64_t g_146d31a10;

struct class_14659e650 *class_146625c00__vf5(void);
struct s_1436cbff0_16 *sub_1436cbff0(struct s_1436cc020_0 *a1, uint32_t a2, uint32_t a3);
void *sub_1436cc020(struct s_1436cc020_0 *a1);

#ifdef __cplusplus
}
#endif
