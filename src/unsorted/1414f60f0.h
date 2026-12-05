#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414f60f0_0 s_140030170_0
#define s_1414f60f0_32 s_140050480_34
#define s_1414f69c0_0 s_1400f5540_0
#define s_1414f60f0_33 s_140003340_34
#define s_1414f60f0_34 s_140003340_34
#define s_1414f60f0_35 s_140003340_34
#define s_1414f60f0_36 s_140003340_34
#define s_1414f6a70_32 s_140052c00_37
#define s_140066b50_0 s_14004d4a0_0

struct s_1414f6a70_1 {
    uint8_t _pad_0x0[1704];
    uint64_t f0x6a8_64;
    uint64_t f0x6b0_64;
    uint64_t f0x6b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f6a70_1) == 1728, "");

struct s_14004d4a0_0;
struct s_140030170_0;
struct s_1400f5540_0;
struct s_1414f6a70_1;

int32_t sub_1414f60f0(struct s_1414f60f0_0 *a1, void *a2, struct s_140066b50_0 *a3);
uint64_t sub_1414f69c0(struct s_1414f69c0_0 *a1, void *a2);
int32_t sub_1414f6a70(struct s_140066b50_0 *a1, struct s_1414f6a70_1 *a2);

#ifdef __cplusplus
}
#endif
