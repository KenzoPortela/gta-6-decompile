#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145357370_0 s_140196350_32
#define s_145357370_32 s_1402adf50_33
#define s_145357370_33 s_140245e50_32

struct s_145357370_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145357370_1) == 32, "");
struct s_145357370_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145357370_34) == 24, "");

struct s_140196350_32;
struct s_145357370_1;

int32_t sub_145357370(struct s_145357370_0 *a1, struct s_145357370_1 *a2);

#ifdef __cplusplus
}
#endif
