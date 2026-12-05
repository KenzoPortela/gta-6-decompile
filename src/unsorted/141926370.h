#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141926370_32 s_1400016d0_33
#define s_141926370_0 s_1401e87d0_0
#define s_141926370_37 s_1408e6660_32
#define s_141926370_40 s_140d9a930_35
#define s_141926370_35 s_1400eedf0_33
#define s_141926370_36 s_1400f9c40_32
#define s_141926370_38 s_141031da0_35
#define s_141926370_39 s_140006c10_32
#define s_1419266a0_33 s_14089ba40_40

struct s_141926370_33 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[136];
    uint8_t f0xe4_8;
    uint8_t _pad_0xe5[1];
    uint8_t f0xe6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141926370_33) == 231, "");
struct s_141926370_34 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141926370_34) == 4592, "");
struct s_1419266a0_32 {
    uint8_t _pad_0x0[4280];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419266a0_32) == 4288, "");

struct s_1401e87d0_0;

int32_t sub_141926370(struct s_141926370_0 *a1);
int8_t sub_1419266a0(uint32_t a1);

#ifdef __cplusplus
}
#endif
