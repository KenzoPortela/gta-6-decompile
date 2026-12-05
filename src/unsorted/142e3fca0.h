#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e3fd70_32 s_1400016d0_33
#define s_142e415c0_0 s_1400016d0_33
#define s_142e3fd70_34 s_14002cd70_0
#define s_142e3fd70_0 s_141638920_0
#define s_142e3fca0_0 s_140006c10_32
#define s_142e3fd70_33 s_1400e7bc0_33
#define s_142e3fd70_35 s_1400095a0_32
#define s_142e3fd70_36 s_1400dd220_37
#define s_142e3fd70_37 s_14000bb80_34
#define s_142e3fd70_38 s_1400065c0_32
#define s_142e3fd70_39 s_1400dd220_37
#define s_142e3fd70_40 s_14000bb80_34
#define s_142e3fd70_41 s_1400065c0_32
#define s_142e3fd70_42 s_1400dd220_37
#define s_142e3fd70_43 s_14000bb80_34
#define s_142e3fd70_44 s_1400065c0_32
#define s_142e3fd70_45 s_1400dd220_37
#define s_142e3fd70_46 s_14000bb80_34
#define s_142e3fd70_47 s_1400065c0_32
#define s_142e41380_1 s_1400ea130_2
#define s_142e41380_32 s_14018d460_32
#define s_142e41380_33 s_140ee4420_35
#define s_142e41380_34 s_1400095a0_32

struct s_142e41380_35 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e41380_35) == 341, "");

struct s_140006c10_32;
struct s_141638920_0;
struct s_1400ea130_2;
struct s_1400016d0_33;

int32_t sub_142e3fca0(struct s_142e3fca0_0 *a1);
void sub_142e3fd70(struct s_142e3fd70_0 *a1);
int8_t sub_142e41380(void *a1, struct s_142e41380_1 *a2, void *a3);
void sub_142e415c0(struct s_142e415c0_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
