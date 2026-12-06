#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aa4220_32 s_141aa4220_16

struct s_141aa4220_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aa4220_0) == 56, "");
struct s_141aa4220_16 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aa4220_16) == 48, "");

struct s_141aa4220_0;

extern uint64_t g_14ab765c0;
extern uint64_t g_14ab765f0;
extern uint64_t g_14ab765f8;
extern uint8_t g_14ab76620[];
extern uint64_t g_14ab76630;
extern uint64_t g_14ab76660;
extern uint64_t g_14ab76668;
extern uint8_t g_14ab76690[];
extern uint64_t g_14ab766a0;

void sub_141aa41a0(void);
void sub_141aa4220(struct s_141aa4220_0 *a1);

#ifdef __cplusplus
}
#endif
