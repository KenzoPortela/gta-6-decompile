#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141281fd0_0 s_1401d6340_0
#define s_141281fd0_1 s_140072420_39

struct s_1412820d0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint16_t f0x18_16;
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[1];
    uint16_t f0x1c_16;
    uint8_t f0x1e_8;
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412820d0_0) == 32, "");
struct s_1412820d0_1 {
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t f0x26_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412820d0_1) == 39, "");

struct s_1401d6340_0;
struct s_140072420_39;
struct s_1412820d0_0;
struct s_1412820d0_1;

extern uint32_t g_1487ba5cc;
extern uint64_t g_1487ba5d0;
extern uint8_t g_1487ba5d8[];
extern uint32_t g_1487ba5dc;
extern uint64_t g_1487ba5e0;

void sub_141281f70(void);
void sub_141281fd0(struct s_141281fd0_0 *a1, struct s_141281fd0_1 *a2);
int8_t sub_1412820d0(struct s_1412820d0_0 *a1, struct s_1412820d0_1 *a2);
void sub_141282120(uint32_t a1);

#ifdef __cplusplus
}
#endif
