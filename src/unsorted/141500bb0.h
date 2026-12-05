#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141500bb0_0 s_141312a20_38
#define s_141500d70_33 s_1405df510_35

struct s_141500d70_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141500d70_32) == 1096, "");

struct s_140739650_0;
struct s_141312a20_38;

void sub_141500bb0(struct s_141500bb0_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint8_t a5);
int8_t sub_141500cc0(void *a1, uint32_t a2, uint32_t a3, uint8_t a4);
int32_t sub_141500cf0(void *a1, uint32_t a2, uint8_t a3, uint8_t a4);
int8_t sub_141500d20(void *a1, uint32_t a2, uint8_t a3);
int32_t sub_141500d40(void *a1, uint32_t a2, uint8_t a3, uint8_t a4);
void sub_141500d70(struct s_140739650_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
