#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452d6a20_36 s_140337170_32
#define s_1452d6a20_32 s_14035ca10_32
#define s_1452d6740_0 s_1406f0c70_33
#define s_1452d6a20_0 s_1406f0c70_33
#define s_1452d6a20_2 s_1452d6740_2
#define s_1452d6740_32 s_14019fcc0_41
#define s_1452d6a20_33 s_1452d6740_32
#define s_1452d6a20_34 s_1452d6740_32
#define s_1452d6740_33 s_1401bd830_32
#define s_1452d69b0_32 s_140057970_32
#define s_1452d6a20_35 s_14073a4f0_33

struct s_1452d6740_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452d6740_2) == 32, "");

struct s_1406f0c70_33;
struct s_1452d6740_2;
struct s_1406f0c70_33;
struct s_1452d6740_2;

extern uint8_t g_1491876e0[];
extern uint8_t g_1491876e8[];
extern uint64_t g_1499a3b40;
extern uint8_t g_1499a3b48[];

void sub_1452d64e0(void);
int8_t sub_1452d6740(struct s_1452d6740_0 *a1, void *a2, struct s_1452d6740_2 *a3);
void *sub_1452d69b0(int32_t a1);
void sub_1452d6a20(struct s_1452d6a20_0 *a1, void *a2, struct s_1452d6a20_2 *a3);

#ifdef __cplusplus
}
#endif
