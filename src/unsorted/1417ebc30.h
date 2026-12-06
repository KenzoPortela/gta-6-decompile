#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417ebc60_32 s_140001550_32
#define s_1417ebc60_33 s_140003a10_33
#define s_1417ebc60_34 s_140003a10_33
#define s_1417ebc60_35 s_140003a10_33
#define s_1417ebc60_36 s_140003a10_33

struct s_1417ebc60_0 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ebc60_0) == 36, "");

struct s_1417ebc60_0;

struct s_1417ebc60_0 *sub_1417ebc30(void);
struct s_1417ebc60_0 *sub_1417ebc60(struct s_1417ebc60_0 *a1);

#ifdef __cplusplus
}
#endif
