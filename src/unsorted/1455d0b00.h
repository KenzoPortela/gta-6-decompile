#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455d0b00_33 s_140014250_35
#define s_1455d0b00_34 s_140057c80_38
#define s_1455d0b00_37 s_140150f90_33
#define s_1455d0b00_38 s_140003ab0_36
#define s_1455d0b00_40 s_140026960_0

struct s_1455d0b00_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455d0b00_0) == 40, "");
struct s_1455d0b00_32 {
    uint8_t _pad_0x0[1320];
    uint64_t f0x528_64;
    uint8_t _pad_0x530[8];
    uint64_t f0x538_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455d0b00_32) == 1344, "");
struct s_1455d0b00_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455d0b00_35) == 16, "");
struct s_1455d0b00_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455d0b00_36) == 40, "");
struct s_1455d0b00_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455d0b00_39) == 16, "");

struct s_1455d0b00_0;

void sub_1455d0b00(struct s_1455d0b00_0 *a1, uint16_t a2, void *a3);

#ifdef __cplusplus
}
#endif
