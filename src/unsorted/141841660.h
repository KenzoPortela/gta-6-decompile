#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141841660_33 s_140003ab0_36
#define s_141841660_34 s_140f58280_34
#define s_141841660_35 s_140f58280_34
#define s_141841660_36 s_140003ab0_36
#define s_141841660_37 s_140f58280_34
#define s_141841900_0 s_14000cce0_41
#define s_141841900_1 s_140001550_33

struct s_141841660_0 {
    uint8_t _pad_0x0[34];
    uint16_t f0x22_16;
    uint8_t _pad_0x24[2];
    uint16_t f0x26_16;
    uint8_t _pad_0x28[60];
    uint8_t f0x64_8;
    uint8_t _pad_0x65[3];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841660_0) == 108, "");
struct s_141841660_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141841660_32) == 16, "");

struct s_141841660_0;
struct s_14000cce0_41;
struct s_140001550_33;

extern uint8_t g_148d7abe8[];
extern uint8_t g_148e39268[];
extern uint8_t g_148e392c8[];

int32_t sub_141841660(struct s_141841660_0 *a1);
void sub_141841900(struct s_141841900_0 *a1, struct s_141841900_1 *a2);

#ifdef __cplusplus
}
#endif
