#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145265500_32 s_140005030_32
#define s_145265500_33 s_140003a10_33
#define s_145265500_34 s_140005030_32
#define s_145265500_35 s_140003a10_33
#define s_145265500_36 s_14007bb30_1
#define s_145265c50_0 s_14003d350_38
#define s_145265ca0_0 s_1403930b0_47
#define s_145265ca0_32 s_140003a10_33
#define s_145265ca0_33 s_140003a10_33
#define s_145265d10_0 s_1400b6b80_33
#define s_140424a40_0 s_1400df830_33

struct s_145265ca0_1 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[127];
    uint8_t f0xf7_8;
    uint8_t _pad_0xf8[39];
    uint8_t f0x11f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145265ca0_1) == 288, "");
struct s_145265d10_1 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[127];
    uint8_t f0xf7_8;
    uint8_t _pad_0xf8[28];
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145265d10_1) == 280, "");

struct s_1400df830_33;
struct s_14003d350_38;
struct s_1403930b0_47;
struct s_145265ca0_1;
struct s_1400b6b80_33;
struct s_145265d10_1;

void sub_145265500(void *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);
uint64_t sub_145265c50(struct s_145265c50_0 *a1, struct s_140424a40_0 *a2);
int32_t sub_145265ca0(struct s_145265ca0_0 *a1, struct s_145265ca0_1 *a2);
int32_t sub_145265d10(struct s_145265d10_0 *a1, struct s_145265d10_1 *a2, uint8_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
