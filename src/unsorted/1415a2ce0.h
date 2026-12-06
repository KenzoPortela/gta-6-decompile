#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415a2ce0_0 s_140095400_0
#define s_1415a2d70_32 s_140057810_32

struct s_1415a2d70_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2d70_0) == 16, "");

struct s_140095400_0;
struct s_1415a2d70_0;

int8_t sub_1415a2ce0(struct s_1415a2ce0_0 *a1);
int8_t sub_1415a2d70(struct s_1415a2d70_0 *a1);

#ifdef __cplusplus
}
#endif
