#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415a2b70_1 s_14006ea60_32
#define s_1415a2b70_32 s_1400f9670_36
#define s_1402c5990_1 s_14002cd70_0
#define s_14006ea60_32 s_14002e3c0_40

struct s_1415a2b70_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2b70_0) == 64, "");

struct s_14002cd70_0;
struct s_1415a2b70_0;
struct s_14002e3c0_40;

int8_t sub_1415a2b70(struct s_1415a2b70_0 *a1, struct s_1415a2b70_1 *a2, struct s_1402c5990_1 *a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
