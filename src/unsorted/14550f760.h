#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145510250_0 s_140005570_0
#define s_14550f760_32 s_140001550_32
#define s_145510450_0 s_14550f760_33
#define s_145510450_1 s_14550f760_33
#define s_145510450_33 s_14550f760_34
#define s_145510450_34 s_14550f760_34
#define s_14550f760_35 s_140003a10_33
#define s_14550f760_36 s_140046740_34
#define s_145510250_1 s_1400155c0_1
#define s_145510450_32 s_140001550_32
#define s_145510450_35 s_140003a10_33
#define s_145510450_36 s_140046740_34
#define s_145510450_37 s_140003a10_33

struct s_14550f760_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14550f760_33) == 54, "");
struct s_14550f760_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[277];
    uint8_t f0x129_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14550f760_34) == 298, "");

struct s_140005570_0;
struct s_1400155c0_1;
struct s_14550f760_33;
struct s_14550f760_33;

extern uint32_t g_148562504;

void sub_14550f760(void);
void sub_145510250(struct s_145510250_0 *a1, struct s_145510250_1 *a2, void *a3);
int32_t sub_145510450(struct s_145510450_0 *a1, struct s_145510450_1 *a2);

#ifdef __cplusplus
}
#endif
