#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414b29a0_32 s_1400e8c20_0
#define s_1414b2a40_1 s_1400e8c20_0
#define s_1414b2b20_0 s_1400e8c20_0
#define s_1414b2b40_1 s_1400e8c20_0
#define s_1414b29a0_0 s_1400e9520_0
#define s_144e4f4f0_0 s_1400e9520_0

struct s_1414b2b40_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[1024];
    uint8_t f0x408_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b2b40_0) == 1033, "");

struct s_1400e9520_0;
struct s_1400e8c20_0;
struct s_1400e8c20_0;
struct s_1414b2b40_0;
struct s_1400e8c20_0;
struct s_1400e9520_0;

void sub_1414b29a0(struct s_1414b29a0_0 *a1, uint16_t a2);
void sub_1414b2a40(struct s_144e4f4f0_0 *a1, struct s_1414b2a40_1 *a2);
int32_t sub_1414b2b20(struct s_1414b2b20_0 *a1, uint32_t a2);
void sub_1414b2b40(struct s_1414b2b40_0 *a1, struct s_1414b2b40_1 *a2);

#ifdef __cplusplus
}
#endif
