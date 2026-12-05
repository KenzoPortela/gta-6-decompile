#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a885c0_1 s_1400682f0_33
#define s_142a885c0_32 s_141bc5a80_0
#define s_142a88920_0 s_142a885c0_32
#define s_142a893f0_32 s_142a885c0_32
#define s_142a893f0_1 s_1400682f0_33

struct s_142a885c0_0 {
    uint8_t _pad_0x0[840];
    uint8_t f0x348_8;
    uint8_t _pad_0x349[7];
    uint64_t f0x350_64;
    uint16_t f0x358_16;
    uint16_t f0x35a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a885c0_0) == 860, "");
struct s_142a893f0_0 {
    uint8_t _pad_0x0[840];
    uint8_t f0x348_8;
    uint8_t _pad_0x349[7];
    uint64_t f0x350_64;
    uint16_t f0x358_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a893f0_0) == 858, "");

struct s_142a885c0_0;
struct s_1400682f0_33;
struct s_141bc5a80_0;
struct s_142a893f0_0;
struct s_1400682f0_33;

void sub_142a885c0(struct s_142a885c0_0 *a1, struct s_142a885c0_1 *a2);
void sub_142a88920(struct s_142a88920_0 *a1, struct s_142a88920_0 *a2, uint64_t a3);
void sub_142a893f0(struct s_142a893f0_0 *a1, struct s_142a893f0_1 *a2);

#ifdef __cplusplus
}
#endif
