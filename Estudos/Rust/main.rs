fn soma(a:i32,b:i32)->i32{
    a+b
}
fn dobrar(p:&mut i32){
    *p *=2;
}


fn main(){
    let x =10;

    if x ==10{
        println!("igual");
    }else{
        println!("nao igual");
    }
    soma(10,10);
    let vec=[7,3,5,8];
    for valor in vec{
        println!("{valor}");
    }
    let mut lista=vec!(1,2,3);
    lista.push(4);
    for valores in lista{
        println!("{valores}");
    }
    dobrar(&mut x);
    println!("{x}");


    // outras coisas que acho interresante eu lembrar
    let mut nums=vec![10,20,30];
    nums.push(40);
    println!("Tamanho :{}",nums.len());
    // ao contrario de um texto literal que guarda um &str a String guarda no heap podendo dar um push nele a qualquer momento, ou seja mutavel guardando na memoria para altera-lo
    let mut msg=String::from("ola");
    msg.push_str(",Rust!");
    println!("{msg}");

}
