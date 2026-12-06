#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ef7610_32 s_143ef7560_0
#define s_143ef7560_32 s_14019cdd0_32
#define s_143ef7610_33 s_143ef7560_32
#define s_143ef7590_0 s_140095400_0
#define s_143ef7650_0 s_140095400_0

struct s_143ef7560_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef7560_0) == 16, "");
struct s_143ef7590_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef7590_32) == 24, "");
struct s_143ef7610_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef7610_0) == 16, "");

struct s_143ef7560_0;
struct s_140095400_0;
struct s_143ef7610_0;
struct s_140095400_0;

int8_t sub_143ef7560(struct s_143ef7560_0 *a1);
int8_t sub_143ef7590(struct s_143ef7590_0 *a1);
uint64_t sub_143ef7610(struct s_143ef7610_0 *a1);
uint64_t sub_143ef7650(struct s_143ef7650_0 *a1);

#ifdef __cplusplus
}
#endif
