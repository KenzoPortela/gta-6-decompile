#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f539a0_0 s_1400016d0_33
#define s_142f54150_33 s_1400016d0_33
#define s_142f54150_1 s_140d76970_0
#define s_142f54150_0 s_1412f0d60_0
#define s_142f539a0_32 s_140386cc0_37
#define s_142f539a0_33 s_140cdc860_35
#define s_142f53aa0_32 s_1426a5900_32
#define s_142f53bf0_32 s_140001440_32
#define s_142f53bf0_35 s_14003d350_38
#define s_142f53bf0_36 s_1400019e0_34
#define s_142f53bf0_37 s_140068730_0
#define s_142f53d50_0 s_140095400_0
#define s_142f54150_32 s_140001550_32
#define s_142f54150_34 s_140001440_34
#define s_142f54150_35 s_14000a5e0_32
#define s_142f54150_36 s_14003d350_38
#define s_142f54150_37 s_1400019e0_34
#define s_142f54150_38 s_14003d350_38
#define s_142f54150_39 s_1400019e0_34
#define s_142f54150_40 s_140001440_34
#define s_142f54150_41 s_14003d350_38
#define s_142f54150_42 s_1400019e0_34
#define s_142f54150_43 s_1400027a0_34
#define s_142f54150_44 s_140003a10_33
#define s_142f54150_45 s_140003a10_33
#define s_142f54150_46 s_140003a10_33
#define s_142f54150_47 s_140003a10_33
#define s_142f54150_51 s_1400019e0_34
#define s_142f54150_52 s_1400019e0_34
#define s_142f55310_32 s_140002320_36
#define s_142f553c0_32 s_140245e50_32
#define s_142f55450_32 s_140001000_32
#define s_142f55450_33 s_140245e50_32
#define s_142f55450_34 s_140245e50_32
#define s_145430280_0 s_1400016d0_33

struct s_142f53bf0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f53bf0_0) == 16, "");
struct s_142f53bf0_33 {
    uint8_t _pad_0x0[10872];
    uint32_t f0x2a78_32;
    uint8_t _pad_0x2a7c[34805];
    uint8_t f0xb271_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f53bf0_33) == 45682, "");
struct s_142f53bf0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[6264];
    uint64_t f0x1888_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f53bf0_34) == 6288, "");
#define s_142f54150_49 class_146216120
#define s_142f54150_48 class_146628a10
#define s_142f54150_50 class_146628a10

struct s_1400016d0_33;
struct s_142f53bf0_0;
struct s_140095400_0;
struct s_1412f0d60_0;
struct s_140d76970_0;
struct s_1400016d0_33;

extern uint32_t g_147f035d8;
extern uint64_t g_147f035e0;
extern uint64_t g_147f035e8;
extern uint16_t g_147f035f0;

int32_t sub_142f539a0(struct s_142f539a0_0 *a1, void *a2);
int8_t sub_142f53aa0(struct s_145430280_0 *a1, void *a2);
void sub_142f53bf0(struct s_142f53bf0_0 *a1);
void *sub_142f53d50(struct s_142f53d50_0 *a1, void *a2, void *a3);
void sub_142f54150(struct s_142f54150_0 *a1, struct s_142f54150_1 *a2, uint32_t a3);
void sub_142f55310(uint32_t a1, uint32_t a2);
void sub_142f553c0(void *a1, uint32_t a2, uint16_t a3);
void sub_142f55450(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
