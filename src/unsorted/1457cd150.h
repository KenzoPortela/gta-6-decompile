#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457cd150_0 s_1401b6170_1
#define s_1457cd150_2 s_1400b1400_33
#define s_1457cd170_0 s_140173500_0
#define s_1457cd170_2 s_1400b1400_33
#define s_1457cd190_32 s_140057c80_38
#define s_1457cd190_34 s_140006000_32

struct s_1457cd190_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457cd190_33) == 16, "");
#define s_1457cd190_1 class_1462e6510

struct s_1401b6170_1;
struct s_1400b1400_33;
struct s_140173500_0;
struct s_1400b1400_33;
#define s_1457cd190_1 class_1462e6510
struct class_1462e6510;

int32_t sub_1457cd150(struct s_1457cd150_0 *a1, uint64_t a2, struct s_1457cd150_2 *a3);
int32_t sub_1457cd170(struct s_1457cd170_0 *a1, uint64_t a2, struct s_1457cd170_2 *a3);
int32_t sub_1457cd190(uint32_t a1, struct s_1457cd190_1 *a2, float a3);

#ifdef __cplusplus
}
#endif
