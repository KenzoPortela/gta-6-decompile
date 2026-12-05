#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14457a510_0 s_14455fc50_0
#define s_14457a3e0_32 s_140e03660_36
#define s_14457a510_32 s_14005bce0_43

struct s_14457a3e0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14457a3e0_33) == 48, "");
struct s_14457a3e0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14457a3e0_34) == 24, "");
struct s_14457a460_0 {
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14457a460_0) == 336, "");
struct s_14457a460_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14457a460_32) == 32, "");
struct s_14457a4b0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[304];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14457a4b0_0) == 320, "");
struct s_14457a4b0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14457a4b0_32) == 16, "");

struct class_146633340;
struct s_14457a460_0;
struct s_14457a4b0_0;
struct s_14455fc50_0;

void sub_14457a460(struct s_14457a460_0 *a1);
void sub_14457a4b0(struct s_14457a4b0_0 *a1);
void sub_14457a510(struct s_14457a510_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
