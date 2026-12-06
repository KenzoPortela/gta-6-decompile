#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459259c0_0 s_140183fc0_32
#define s_1459259e0_0 s_140003fc0_0

struct s_1459257e0_0 {
    uint8_t _pad_0x0[1464];
    uint32_t f0x5b8_32;
    uint8_t _pad_0x5bc[166];
    uint8_t f0x662_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459257e0_0) == 1635, "");

struct s_1459257e0_0;
struct s_140183fc0_32;
struct s_140003fc0_0;

uint64_t sub_1459257e0(struct s_1459257e0_0 *a1);
uint64_t sub_145925880(void);
uint64_t sub_145925890(void);
void *sub_1459258a0(void);
void sub_145925920(void *a1);
void sub_1459259c0(struct s_1459259c0_0 *a1, uint32_t a2);
void sub_1459259e0(struct s_1459259e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
