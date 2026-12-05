#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d95000_2 s_1400016d0_33
#define s_145d94e90_0 s_1437b7070_89
#define s_145d94a80_1 s_140001550_33
#define s_145d94a80_32 s_140001550_32
#define s_145d94a80_33 s_140001550_33
#define s_145d94a80_34 s_140001550_33
#define s_145d94ca0_32 s_140001550_32
#define s_145d94ca0_33 s_140001550_33
#define s_145d94e90_32 s_140437550_32
#define s_145d94e90_34 s_141054620_0
#define s_145d95000_32 s_140001550_32
#define s_145d95000_33 s_140001550_33
#define s_140440d80_0 s_1400016d0_33
#define s_1437b7070_89 s_1415c8b60_38

struct s_145d94e90_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[208];
    uint8_t f0xe4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d94e90_33) == 229, "");

struct s_1400016d0_33;
struct s_140001550_33;
struct s_1415c8b60_38;
struct s_1400016d0_33;

extern uint32_t g_148fe3008;
extern uint32_t g_148fe300c;
extern uint32_t g_148fe3010;
extern uint32_t g_148fe3014;
extern uint32_t g_148fe3018;
extern uint32_t g_148fe301c;
extern uint32_t g_148fe3040;
extern uint32_t g_148fe3044;

int32_t sub_145d94a80(struct s_140440d80_0 *a1, struct s_145d94a80_1 *a2);
int32_t sub_145d94ca0(struct s_140440d80_0 *a1, void *a2);
void sub_145d94e60(uint32_t a1);
void sub_145d94e90(struct s_145d94e90_0 *a1);
void sub_145d95000(void *a1, void *a2, struct s_145d95000_2 *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
