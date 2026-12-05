#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451dcc30_0 s_1402abbd0_0
#define s_1451dcc30_32 s_140001550_32
#define s_1451dcc30_33 s_140003a10_33
#define s_1451dcc30_35 s_140003a10_33
#define s_1451dcc30_36 s_140003a10_33
#define s_1451dcc30_37 s_140003a10_33
#define s_1451dcc30_38 s_140003a10_33
#define s_1451dcc30_39 s_140003a10_33
#define s_1451dcf50_32 s_140001550_32
#define s_1451dcf50_33 s_140003a10_33
#define s_1451dcf50_34 s_140322d70_35
#define s_1451dcf50_35 s_140003a10_33
#define s_140322b60_0 s_1402abbd0_0
#define s_140322b60_1 s_1402abbd0_1

struct s_1451dcc30_34 {
    uint8_t _pad_0x0[4840];
    uint16_t f0x12e8_16;
    uint8_t _pad_0x12ea[134];
    uint16_t f0x1370_16;
    uint8_t _pad_0x1372[16];
    uint16_t f0x1382_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451dcc30_34) == 4996, "");
struct s_1451dcfd0_0 {
    uint8_t _pad_0x0[133958];
    uint16_t f0x20b46_16;
    uint16_t f0x20b48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451dcfd0_0) == 133962, "");

struct s_1402abbd0_0;
struct s_1402abbd0_1;
struct s_1402abbd0_0;
struct s_1451dcfd0_0;

void sub_1451dcc20(struct s_1451dcc30_0 *a1);
void sub_1451dcc30(struct s_1451dcc30_0 *a1, uint32_t a2);
void sub_1451dcf50(struct s_140322b60_0 *a1, struct s_140322b60_1 *a2);
int8_t sub_1451dcfd0(struct s_1451dcfd0_0 *a1);

#ifdef __cplusplus
}
#endif
