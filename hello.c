#include <linux/module.h>
#include <linux/init.h>

MODULE_LICENSE("GPL");

static int initialization(void)
{
    printk("Hello world !!! Driver II\n");
    return 0;
}

static void destruction(void)
{
    printk("Bye Bye !!! Driver II\n");
}

module_init(initialization);
module_exit(destruction);