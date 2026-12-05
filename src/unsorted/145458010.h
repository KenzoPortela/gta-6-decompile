#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145458010_1 s_1401807d0_0
#define s_145458010_0 s_140a7bec0_0
#define s_145458140_0 s_140a7bec0_0
#define s_145458140_32 s_140196dd0_0

struct s_145458010_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145458010_32) == 40, "");

#define s_1404ed450_1 class_14655d770
struct class_14655d770;
struct s_140a7bec0_0;
struct s_1401807d0_0;
struct s_140a7bec0_0;

uint64_t sub_145458010(struct s_145458010_0 *a1, struct s_145458010_1 *a2, uint32_t a3, uint64_t a4);
void sub_145458140(struct s_145458140_0 *a1);
void sub_1454581e0(uint32_t a1, void *a2, struct s_1404ed450_1 *a3);

#ifdef __cplusplus
}
#endif
