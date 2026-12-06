#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141406390_0 s_141406360_1

struct s_141406360_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141406360_0) == 16, "");
struct s_141406360_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141406360_1) == 24, "");
struct s_141406390_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141406390_16) == 24, "");
struct s_141406390_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141406390_32) == 24, "");
struct s_141406390_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141406390_33) == 16, "");

struct s_141406360_0;
struct s_141406360_1;
struct s_141406360_1;

void sub_141406360(struct s_141406360_0 *a1, struct s_141406360_1 *a2);
void sub_141406390(struct s_141406390_0 *a1);

#ifdef __cplusplus
}
#endif
