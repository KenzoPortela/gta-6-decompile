#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1434f8350_1 s_1403b4e50_1
#define s_144d9e2f0_0 s_1400525e0_35

struct s_1434f8360_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[484];
    uint8_t f0x1fc_8;
    uint8_t f0x1fd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434f8360_0) == 510, "");

struct s_1403b4e50_1;
struct s_1434f8360_0;
struct s_1400525e0_35;

void sub_1434f8350(struct s_1434f8360_0 *a1, struct s_1434f8350_1 *a2);
void sub_1434f8360(struct s_1434f8360_0 *a1, struct s_144d9e2f0_0 *a2);

#ifdef __cplusplus
}
#endif
