#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142274740_0 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
    uint8_t _pad_0x220[2];
    uint16_t f0x222_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142274740_0) == 548, "");
struct s_142274740_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142274740_32) == 24, "");
struct s_142274740_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142274740_33) == 24, "");
struct s_142274890_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142274890_32) == 24, "");
struct s_142274890_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142274890_33) == 24, "");

struct s_142274740_0;

void sub_142274740(struct s_142274740_0 *a1);
void sub_142274840(void);
void sub_142274890(void *a1);

#ifdef __cplusplus
}
#endif
