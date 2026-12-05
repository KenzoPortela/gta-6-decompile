#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141630b50_32 s_1400019e0_34
#define s_141630b50_33 s_1400019e0_34
#define s_141630c80_0 s_141630b50_0
#define s_141630c80_32 s_1400019e0_34
#define s_141630c80_33 s_1400019e0_34

struct s_141630b20_0 {
    uint8_t _pad_0x0[1856];
    uint64_t f0x740_64;
    uint64_t f0x748_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141630b20_0) == 1872, "");
struct s_141630b50_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[184];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141630b50_0) == 212, "");

#define s_14036b000_0 class_1465b2740
struct class_1465b2740;
#define s_140e216b0_0 class_1465b2740
struct class_1465b2740;
struct s_141630b20_0;
struct s_141630b50_0;
struct s_141630b50_0;

void sub_141630b20(struct s_141630b20_0 *a1, void *a2);
void sub_141630b50(struct s_141630b50_0 *a1, struct s_140e216b0_0 *a2);
void sub_141630c80(struct s_141630c80_0 *a1, struct s_14036b000_0 *a2);

#ifdef __cplusplus
}
#endif
