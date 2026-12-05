#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141515850_32 s_1400854e0_0
#define s_141515850_33 s_1400854e0_32
#define s_141515850_0 s_140c4d640_0
#define s_140c4d640_0 s_140005030_32
#define s_144eae720_0 s_1400854e0_0

struct s_1415157e0_0 {
    uint8_t _pad_0x0[141336];
    uint32_t f0x22818_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415157e0_0) == 141340, "");
struct s_141515800_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141515800_0) == 16, "");

struct s_1415157e0_0;
struct s_141515800_0;
struct s_140005030_32;
struct s_1400854e0_0;

void sub_1415157a0(void);
void sub_1415157e0(struct s_1415157e0_0 *a1);
void sub_141515800(struct s_141515800_0 *a1, uint32_t a2);
void sub_141515850(struct s_141515850_0 *a1, uint32_t a2, struct s_144eae720_0 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
