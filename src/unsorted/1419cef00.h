#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419cefe0_32 s_1400016d0_33
#define s_1419cefe0_0 s_140030170_0
#define s_1419cef60_0 s_140889910_0
#define s_1419cef00_0 s_140007210_32
#define s_1419cef60_32 s_140001440_32

struct s_1419cef60_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[3040];
    uint32_t f0xbe8_32;
    uint8_t _pad_0xbec[4];
    uint64_t f0xbf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419cef60_1) == 3064, "");

struct s_140007210_32;
struct s_140889910_0;
struct s_1419cef60_1;
struct s_140030170_0;

void sub_1419cef00(struct s_1419cef00_0 *a1);
void sub_1419cef60(struct s_1419cef60_0 *a1, struct s_1419cef60_1 *a2);
void sub_1419cefe0(struct s_1419cefe0_0 *a1);

#ifdef __cplusplus
}
#endif
