#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145765d60_0 s_140107cf0_0
#define s_145765cd0_0 s_140f274a0_32

struct s_145765d80_0 {
    uint8_t _pad_0x0[39150];
    uint16_t f0x98ee_16;
    uint16_t f0x98f0_16;
    uint16_t f0x98f2_16;
    uint16_t f0x98f4_16;
    uint16_t f0x98f6_16;
    uint16_t f0x98f8_16;
    uint16_t f0x98fa_16;
    uint16_t f0x98fc_16;
    uint16_t f0x98fe_16;
    uint16_t f0x9900_16;
    uint16_t f0x9902_16;
    uint16_t f0x9904_16;
    uint16_t f0x9906_16;
    uint16_t f0x9908_16;
    uint16_t f0x990a_16;
    uint16_t f0x990c_16;
    uint16_t f0x990e_16;
    uint16_t f0x9910_16;
    uint16_t f0x9912_16;
    uint16_t f0x9914_16;
    uint8_t _pad_0x9916[6];
    uint16_t f0x991c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145765d80_0) == 39198, "");

struct s_140f274a0_32;
struct s_140107cf0_0;
struct s_145765d80_0;

extern uint64_t g_14693e6a0;

void sub_145765bd0(uint8_t a1);
void sub_145765c70(void);
void sub_145765c80(void);
void sub_145765c90(void);
void sub_145765ca0(void *a1, uint32_t a2);
void sub_145765cd0(struct s_145765cd0_0 *a1, uint64_t a2);
void sub_145765d00(void *a1);
void sub_145765d60(struct s_145765d60_0 *a1);
void sub_145765d80(struct s_145765d80_0 *a1);

#ifdef __cplusplus
}
#endif
