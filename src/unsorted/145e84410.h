#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145e84410_1 s_140005a50_0
#define s_145e84410_33 s_14001de10_33
#define s_145e84410_34 s_1400580f0_0
#define s_145e84410_35 s_140327740_34
#define s_145e84410_36 s_140137a60_0
#define s_145e84410_37 s_1406efa50_0

struct s_145e84410_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e84410_0) == 12, "");
struct s_145e84410_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e84410_32) == 15160, "");

struct s_145e84410_0;
struct s_140005a50_0;

void sub_145e84410(struct s_145e84410_0 *a1, struct s_145e84410_1 *a2);

#ifdef __cplusplus
}
#endif
