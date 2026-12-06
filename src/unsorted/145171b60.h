#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145171b60_16 s_1401457e0_35
#define s_145171b60_34 s_14021ae50_0
#define s_145171ca0_0 s_145171b60_34
#define s_145171b60_35 s_1401457e0_35
#define s_145171b60_36 s_1401457e0_35
#define s_145171b60_37 s_1401457e0_35
#define s_145171b60_38 s_1401457e0_35
#define s_145171b60_39 s_1401457e0_35
#define s_145171b60_40 s_1401457e0_35
#define s_145171b60_41 s_1401457e0_35
#define s_145171b60_42 s_1401457e0_35
#define s_145171b60_43 s_1401457e0_35

struct s_145171b60_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145171b60_32) == 98, "");
struct s_145171b60_33 {
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145171b60_33) == 160, "");

struct s_14021ae50_0;

void sub_145171b60(void);
void sub_145171ca0(struct s_145171ca0_0 *a1);

#ifdef __cplusplus
}
#endif
