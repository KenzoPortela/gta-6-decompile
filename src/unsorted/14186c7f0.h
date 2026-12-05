#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14186c830_0 s_14186c7f0_0

struct s_14186c7f0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186c7f0_0) == 16, "");
struct s_14186c830_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186c830_32) == 148, "");
struct s_14186c830_33 {
    uint8_t _pad_0x0[38];
    uint8_t f0x26_8;
    uint8_t _pad_0x27[1];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186c830_33) == 72, "");
struct s_14186c830_34 {
    uint8_t _pad_0x0[38];
    uint8_t f0x26_8;
    uint8_t _pad_0x27[1];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186c830_34) == 72, "");
struct s_14186c830_35 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186c830_35) == 20, "");
struct s_14186c830_36 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186c830_36) == 20, "");

struct s_14186c7f0_0;
struct s_14186c7f0_0;

extern uint64_t g_149fee6f8;

void sub_14186c7f0(struct s_14186c7f0_0 *a1);
void sub_14186c830(struct s_14186c830_0 *a1, uint64_t a2);
void sub_14186c980(void *a1);
void sub_14186c990(void *a1);

#ifdef __cplusplus
}
#endif
