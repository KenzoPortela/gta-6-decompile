#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141946480_0 s_141946220_1
#define s_1419463e0_32 s_140007210_32

struct s_141946220_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141946220_1) == 32, "");

struct s_141946220_1;
struct s_141946220_1;

extern uint8_t g_149dc63e0[];
extern uint8_t g_149dc63e8[];
extern uint8_t g_149dc63f0[];
extern uint8_t g_149dc63f8[];
extern uint8_t g_149dc6400[];
extern uint8_t g_149dc6408[];
extern uint8_t g_149dc6518[];
extern uint8_t g_149dc6520[];
extern uint64_t g_149dc6538;
extern uint64_t g_149dc6680;
extern uint64_t g_149dc67c8;
extern uint64_t g_149dc6910;
extern uint64_t g_149dc6a58;
extern uint64_t g_149dc6ba0;
extern uint64_t g_149dc6ce8;
extern uint32_t g_149dd6f50;
extern uint32_t g_149dd6f90;
extern uint32_t g_149dd6fd0;
extern uint32_t g_149dd7010;
extern uint32_t g_149dd7050;
extern uint32_t g_149dd7090;
extern uint32_t g_149dd70d0;
extern uint32_t g_149dd7110;

int8_t sub_141946220(void *a1, struct s_141946220_1 *a2);
int8_t sub_1419463d0(void *a1, uint8_t a2);
uint64_t sub_1419463e0(uint32_t a1);
uint64_t sub_141946480(struct s_141946480_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
