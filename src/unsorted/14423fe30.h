#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14423fee0_32 s_140001440_32
#define s_14423ff50_32 s_14069ffc0_33
#define s_14423ff70_32 s_142104690_32
#define s_14423ff90_33 s_140611ba0_33
#define s_14423ff90_34 s_14000b830_32

struct s_14423ff90_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14423ff90_32) == 40, "");

void sub_14423fe30(void);
void sub_14423fe40(void);
void sub_14423fe90(void);
void sub_14423fee0(void);
void sub_14423ff50(void);
void sub_14423ff70(void);
void sub_14423ff90(void);

#ifdef __cplusplus
}
#endif
