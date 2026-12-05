#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143404890_0 {
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[48];
    uint8_t f0x91_8;
    uint8_t _pad_0x92[14];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[743];
    uint8_t f0x38b_8;
    uint8_t _pad_0x38c[2];
    uint8_t f0x38e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143404890_0) == 911, "");
struct s_143404890_32 {
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[4];
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    uint8_t _pad_0xf8[4];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[32];
    uint8_t f0x120_8;
    uint8_t _pad_0x121[31];
    uint8_t f0x140_8;
    uint8_t f0x141_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143404890_32) == 322, "");

struct s_143404890_0;

extern uint8_t g_14abbd754[];
extern uint8_t g_14abbd760[];
extern uint8_t g_14abbd76c[];
extern uint8_t g_14abbd778[];
extern uint8_t g_14abbd784[];
extern uint8_t g_14abbd790[];
extern uint8_t g_14abbd79c[];
extern uint8_t g_14abbd7a8[];

void sub_143404890(struct s_143404890_0 *a1, uint128_t a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8);

#ifdef __cplusplus
}
#endif
