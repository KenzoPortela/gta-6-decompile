#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14558f170_0 s_140fcfca0_0
#define s_14558f170_3 s_143e1c210_0
#define s_14558f170_33 s_145385b80_0
#define s_14558f170_1 s_1400076c0_32
#define s_143e1c210_0 s_140003fc0_0

struct s_14558f170_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14558f170_32) == 16, "");

struct s_140fcfca0_0;
struct s_1400076c0_32;
struct s_140003fc0_0;

void sub_14558f170(struct s_14558f170_0 *a1, struct s_14558f170_1 *a2, uint64_t a3, struct s_14558f170_3 *a4);

#ifdef __cplusplus
}
#endif
