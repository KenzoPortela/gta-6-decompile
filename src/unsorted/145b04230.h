#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b04230_32 s_140118cb0_49
#define s_145b04230_33 s_140118cb0_49
#define s_145b04230_34 s_140118cb0_49
#define s_145b04280_0 s_145a88b40_0

struct s_145b04230_0 {
    uint8_t _pad_0x0[23];
    uint8_t f0x17_8;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint32_t f0x1a_32;
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b04230_0) == 32, "");

struct s_145b04230_0;
struct s_145a88b40_0;

int8_t sub_145b04230(struct s_145b04230_0 *a1);
void sub_145b04280(struct s_145b04280_0 *a1);

#ifdef __cplusplus
}
#endif
