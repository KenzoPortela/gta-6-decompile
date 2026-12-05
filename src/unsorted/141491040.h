#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141491050_32 s_1406a8870_48
#define s_141491050_33 s_140050480_35
#define s_141491050_35 s_140014c60_34
#define s_141491050_36 s_14005a760_32

struct s_141491050_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141491050_34) == 48, "");

extern uint8_t g_1469483c2;
extern uint64_t g_147665d78;
extern uint64_t g_147b9a840;
extern uint16_t g_147b9a848;
extern uint16_t g_147b9a84a;

void sub_141491040(void *a1, uint64_t a2, uint64_t a3, uint128_t a4);
void sub_141491050(uint64_t a1, uint64_t a2, uint64_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
