#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14244f260_0 s_140536990_0
#define s_14244f260_32 s_140001440_34
#define s_14244f260_34 s_140001440_32
#define s_14244f260_36 s_140014c60_34
#define s_14244f260_37 s_140295a80_34

struct s_14244f260_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[203];
    uint8_t f0x113_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14244f260_33) == 276, "");
struct s_14244f260_35 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14244f260_35) == 72, "");
struct s_14244f260_38 {
    uint8_t _pad_0x0[275];
    uint8_t f0x113_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14244f260_38) == 276, "");

struct s_140536990_0;

uint64_t sub_14244f260(struct s_14244f260_0 *a1);

#ifdef __cplusplus
}
#endif
