#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417ea270_32 s_140034e90_1
#define s_1417e9fe0_42 s_140212fd0_33
#define s_1417e9fe0_32 s_140214df0_32
#define s_1417e9fe0_33 s_140001440_32
#define s_1417e9fe0_35 s_140047d40_32
#define s_1417e9fe0_36 s_140f06460_63
#define s_1417e9fe0_37 s_140829800_32
#define s_1417e9fe0_38 s_140167e60_38
#define s_1417e9fe0_41 s_140b80590_37
#define s_1417ea230_32 s_140001440_32
#define s_1417ea270_0 s_140f05210_38
#define s_1417ea270_1 s_1402018a0_1

struct s_1417e9fe0_34 {
    uint8_t _pad_0x0[28264];
    uint64_t f0x6e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e9fe0_34) == 28272, "");
struct s_1417e9fe0_40 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e9fe0_40) == 4272, "");
struct s_1417e9fe0_43 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[176];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e9fe0_43) == 192, "");
#define s_1417e9fe0_39 class_1462e6510

struct class_1466a57b0;
struct class_1466a5e70;
struct s_140f05210_38;
struct s_1402018a0_1;

void sub_1417ea270(struct s_1417ea270_0 *a1, struct s_1417ea270_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
