#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144802420_0 s_1400ebd90_0
#define s_144802db0_0 s_1400ebd90_0
#define s_144802420_32 s_1400ebd90_33
#define s_144802db0_32 s_1400ebd90_33
#define s_144802420_3 s_1400bdeb0_32
#define s_144802420_33 s_1401ce460_34
#define s_144802420_34 s_141991ff0_34
#define s_144802420_35 s_14001b020_1
#define s_144802db0_3 s_1400bdeb0_32
#define s_144802db0_33 s_1401ce460_34
#define s_144802db0_34 s_1401ce460_34
#define s_144802db0_35 s_141991ff0_34
#define s_144802db0_36 s_1400bdeb0_32
#define s_144802db0_37 s_14001b020_1
#define s_1448038c0_1 s_1403559d0_0

struct s_1448038c0_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448038c0_0) == 144, "");

struct s_1400ebd90_0;
struct s_1400bdeb0_32;
struct s_1400ebd90_0;
struct s_1400bdeb0_32;
struct s_1448038c0_0;
struct s_1403559d0_0;

void sub_144802420(struct s_144802420_0 *a1, void *a2, uint32_t a3, struct s_144802420_3 *a4, uint64_t a5, uint64_t a6);
uint64_t sub_144802db0(struct s_144802db0_0 *a1, void *a2, uint32_t a3, struct s_144802db0_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7);
void sub_1448038c0(struct s_1448038c0_0 *a1, struct s_1448038c0_1 *a2);
void sub_144803940(struct s_144802420_0 *a1, void *a2, uint32_t a3, uint16_t a4, uint64_t a5, uint64_t a6);
uint64_t sub_1448039a0(struct s_144802db0_0 *a1, void *a2, uint32_t a3, uint16_t a4, uint32_t a5, uint16_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
