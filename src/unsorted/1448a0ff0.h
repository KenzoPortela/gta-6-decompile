#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448a1a90_33 s_14002cd70_0
#define s_1448a1a90_35 s_14002eb40_35
#define s_1448a1a90_34 s_140038650_32
#define s_1448a0ff0_32 s_1400095a0_32
#define s_1448a0ff0_35 s_140066dc0_40
#define s_1448a0ff0_39 s_140066dc0_40
#define s_1448a1a90_32 s_1400095a0_32

struct s_1448a0ff0_0 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[4];
    uint8_t f0xec_8;
    uint8_t _pad_0xed[51];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[4];
    uint8_t f0x12c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448a0ff0_0) == 301, "");
struct s_1448a0ff0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448a0ff0_33) == 16, "");
struct s_1448a0ff0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448a0ff0_34) == 40, "");
struct s_1448a0ff0_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448a0ff0_36) == 48, "");
struct s_1448a0ff0_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448a0ff0_37) == 40, "");
struct s_1448a0ff0_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448a0ff0_38) == 16, "");

struct s_1448a0ff0_0;

void sub_1448a0ff0(struct s_1448a0ff0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5);
void sub_1448a1a90(void *a1, uint64_t a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
